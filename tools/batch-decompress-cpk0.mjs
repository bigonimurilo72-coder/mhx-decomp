#!/usr/bin/env node
// Batch CPK0 LZSS decompressor with auto-detection by flag byte
// Handles all known variants for Mega Man: Maverick Hunter X

import fs from 'node:fs';
import path from 'node:path';

const INPUT_DIR = 'port/assets/decoded';
const OUTPUT_DIR = 'port/assets/decoded';

// Known LZSS variants by flag byte
// Format: { offsetBits, lengthBits, lengthOffset, windowSize, msbFirst, bytesPerRef }
const VARIANTS = {
    // Standard variant (12-bit offset, 4-bit length, +3, 4KB window, LSB-first)
    0x35: { offsetBits: 12, lengthBits: 4, lengthOffset: 3, windowSize: 0x1000, msbFirst: false, bytesPerRef: 2 },
    0x7F: { offsetBits: 12, lengthBits: 4, lengthOffset: 3, windowSize: 0x1000, msbFirst: false, bytesPerRef: 2 },
    0xBF: { offsetBits: 12, lengthBits: 4, lengthOffset: 3, windowSize: 0x1000, msbFirst: false, bytesPerRef: 2 },

    // 11-4-off4-w1000 (0xF5, 0xDF, 0xE7, 0x67)
    0xF5: { offsetBits: 11, lengthBits: 4, lengthOffset: 4, windowSize: 0x1000, msbFirst: false, bytesPerRef: 2 },
    0xDF: { offsetBits: 11, lengthBits: 4, lengthOffset: 4, windowSize: 0x1000, msbFirst: false, bytesPerRef: 2 },
    0xE7: { offsetBits: 11, lengthBits: 4, lengthOffset: 4, windowSize: 0x1000, msbFirst: false, bytesPerRef: 2 },
    0x67: { offsetBits: 11, lengthBits: 4, lengthOffset: 4, windowSize: 0x1000, msbFirst: false, bytesPerRef: 2 },

    // 11-4-off5-w1000 (0xF9, 0xD9)
    0xF9: { offsetBits: 11, lengthBits: 4, lengthOffset: 5, windowSize: 0x1000, msbFirst: false, bytesPerRef: 2 },
    0xD9: { offsetBits: 11, lengthBits: 4, lengthOffset: 5, windowSize: 0x1000, msbFirst: false, bytesPerRef: 2 },

    // 11-5-off3-w1000 (0xE5)
    0xE5: { offsetBits: 11, lengthBits: 5, lengthOffset: 3, windowSize: 0x1000, msbFirst: false, bytesPerRef: 2 },

    // 11-3-off5-w1000 (0xB5)
    0xB5: { offsetBits: 11, lengthBits: 3, lengthOffset: 5, windowSize: 0x1000, msbFirst: false, bytesPerRef: 2 },

    // 8-4-off5-w1000 (0x05)
    0x05: { offsetBits: 8, lengthBits: 4, lengthOffset: 5, windowSize: 0x1000, msbFirst: false, bytesPerRef: 2 },

    // 0x5F has sub-variants - will be auto-detected per file
    // 0x5F: { offsetBits: 11, lengthBits: 5, lengthOffset: 3, windowSize: 0x1000, msbFirst: false, bytesPerRef: 2 },
    // 0x5F: { offsetBits: 11, lengthBits: 3, lengthOffset: 4, windowSize: 0x1000, msbFirst: false, bytesPerRef: 2 },
    // 0x5F: { offsetBits: 11, lengthBits: 3, lengthOffset: 5, windowSize: 0x1000, msbFirst: false, bytesPerRef: 2 },
    // 0x5F: { offsetBits: 11, lengthBits: 4, lengthOffset: 5, windowSize: 0x1000, msbFirst: false, bytesPerRef: 2 },
};

const FIVE_F_SUBVARIANTS = [
    { offsetBits: 11, lengthBits: 5, lengthOffset: 3, windowSize: 0x1000, msbFirst: false, bytesPerRef: 2 },
    { offsetBits: 11, lengthBits: 3, lengthOffset: 4, windowSize: 0x1000, msbFirst: false, bytesPerRef: 2 },
    { offsetBits: 11, lengthBits: 3, lengthOffset: 5, windowSize: 0x1000, msbFirst: false, bytesPerRef: 2 },
    { offsetBits: 11, lengthBits: 4, lengthOffset: 5, windowSize: 0x1000, msbFirst: false, bytesPerRef: 2 },
];

function lzssDecompress(input, expectedSize, params) {
    const { offsetBits, lengthBits, lengthOffset, windowSize, msbFirst, bytesPerRef } = params;
    const window = Buffer.alloc(windowSize);
    let windowPos = 0;
    let output = Buffer.alloc(expectedSize);
    let inPos = 0;
    let outPos = 0;

    while (inPos < input.length && outPos < expectedSize) {
        const flag = input[inPos++];
        
        for (let i = 0; i < 8 && outPos < expectedSize; i++) {
            const bit = msbFirst ? (7 - i) : i;
            if (inPos >= input.length) return { ok: false, outPos };
            
            if ((flag >> bit) & 1) {
                // Literal byte
                const byte = input[inPos++];
                output[outPos++] = byte;
                window[windowPos++] = byte;
                windowPos &= windowSize - 1;
            } else {
                // Back-reference
                const bytesNeeded = bytesPerRef || Math.ceil((offsetBits + lengthBits) / 8);
                if (inPos + bytesNeeded > input.length) return { ok: false, outPos };
                
                let val = 0;
                for (let j = 0; j < bytesNeeded; j++) {
                    val |= input[inPos++] << (j * 8);
                }
                
                const offset = val & ((1 << offsetBits) - 1);
                const length = ((val >> offsetBits) & ((1 << lengthBits) - 1)) + (lengthOffset || 3);
                
                if (offset === 0 || offset > windowSize || length < 3 || length > 1024) {
                    return { ok: false, outPos, reason: `invalid offset/len: off=${offset} len=${length}` };
                }
                
                for (let k = 0; k < length && outPos < expectedSize; k++) {
                    const byte = window[(windowPos - offset - 1) & (windowSize - 1)];
                    output[outPos++] = byte;
                    window[windowPos++] = byte;
                    windowPos &= windowSize - 1;
                }
            }
        }
    }
    
    return { ok: outPos === expectedSize, output: output.subarray(0, outPos) };
}

function detectMagic(output) {
    if (!output || output.length < 4) return 'UNKNOWN';
    const magic = output.subarray(0, 4);
    const str = magic.toString('latin1');
    if (str === 'PTEX') return 'PTEX';
    if (str === 'RIFF') return 'RIFF';
    if (str === 'PNG ') return 'PNG';
    // Check for other known formats
    if (magic[0] === 0x89 && magic[1] === 0x50 && magic[2] === 0x4E && magic[3] === 0x47) return 'PNG';
    return `0x${magic.toString('hex').toUpperCase()}`;
}

function processFile(filename) {
    const filepath = path.join(INPUT_DIR, filename);
    const data = fs.readFileSync(filepath);
    
    if (data.length < 16) return { ok: false, reason: 'file too small' };
    if (data.subarray(0, 4).toString('ascii') !== 'CPK0') return { ok: false, reason: 'not CPK0' };
    
    const compSize = data.readUInt32LE(4);
    const decompSize = data.readUInt32LE(8);
    const compressed = data.subarray(16, 16 + compSize - 16);
    const flag = data[16];
    
    // Try known variant
    if (VARIANTS[flag]) {
        const result = lzssDecompress(compressed, decompSize, VARIANTS[flag]);
        if (result.ok) {
            return { ok: true, magic: detectMagic(result.output), output: result.output };
        }
        return { ok: false, reason: 'known variant failed' };
    }
    
    // Try 0x5F sub-variants
    if (flag === 0x5F) {
        for (const variant of FIVE_F_SUBVARIANTS) {
            const result = lzssDecompress(compressed, decompSize, variant);
            if (result.ok) {
                return { ok: true, magic: detectMagic(result.output), output: result.output, variant };
            }
        }
        return { ok: false, reason: 'no 0x5F sub-variant worked' };
    }
    
    // Try brute-force for unknown flag bytes
    // Test all 2-byte variants
    for (const offsetBits of [8, 9, 10, 11, 12, 13, 14]) {
        for (const lengthBits of [3, 4, 5, 6]) {
            if (offsetBits + lengthBits > 16) continue;
            for (const lengthOffset of [2, 3, 4, 5]) {
                for (const windowSize of [0x1000, 0x2000, 0x4000]) {
                    for (const msbFirst of [false, true]) {
                        const params = { offsetBits, lengthBits, lengthOffset, windowSize, msbFirst, bytesPerRef: 2 };
                        const result = lzssDecompress(compressed, decompSize, params);
                        if (result.ok) {
                            const magic = detectMagic(result.output);
                            if (magic === 'PTEX' || magic === 'RIFF' || magic === 'PNG') {
                                return { ok: true, magic, output: result.output, params };
                            }
                        }
                    }
                }
            }
        }
    }
    
    // Test 3-byte variants
    const variants3 = [
        { offsetBits: 16, lengthBits: 8, lengthOffset: 0, windowSize: 0x10000, msbFirst: false, bytesPerRef: 3 },
        { offsetBits: 16, lengthBits: 8, lengthOffset: 1, windowSize: 0x10000, msbFirst: false, bytesPerRef: 3 },
        { offsetBits: 16, lengthBits: 8, lengthOffset: 3, windowSize: 0x10000, msbFirst: false, bytesPerRef: 3 },
        { offsetBits: 20, lengthBits: 4, lengthOffset: 3, windowSize: 0x100000, msbFirst: false, bytesPerRef: 3 },
        { offsetBits: 20, lengthBits: 4, lengthOffset: 0, windowSize: 0x100000, msbFirst: false, bytesPerRef: 3 },
        { offsetBits: 12, lengthBits: 12, lengthOffset: 0, windowSize: 0x1000, msbFirst: false, bytesPerRef: 3 },
        { offsetBits: 12, lengthBits: 12, lengthOffset: 3, windowSize: 0x1000, msbFirst: false, bytesPerRef: 3 },
        { offsetBits: 8, lengthBits: 16, lengthOffset: 0, windowSize: 0x100, msbFirst: false, bytesPerRef: 3 },
    ];
    
    for (const params of variants3) {
        const result = lzssDecompress(compressed, decompSize, params);
        if (result.ok) {
            const magic = detectMagic(result.output);
            if (magic === 'PTEX' || magic === 'RIFF' || magic === 'PNG') {
                return { ok: true, magic, output: result.output, params };
            }
        }
    }
    
    return { ok: false, reason: 'no variant worked' };
}

async function main() {
    const files = fs.readdirSync(INPUT_DIR).filter(f => f.endsWith('.cpk0'));
    console.log(`Found ${files.length} CPK0 files`);
    
    const results = [];
    let success = 0, skipped = 0, failed = 0;
    
    for (const f of files) {
        const result = processFile(f);
        results.push({ source: f, ...result });
        
        if (result.ok) {
            success++;
            // Write output file
            const outName = f.replace('.cpk0', '.' + result.magic.toLowerCase());
            const outPath = path.join(OUTPUT_DIR, outName);
            fs.writeFileSync(outPath, result.output);
        } else if (result.reason === 'not CPK0') {
            skipped++;
        } else {
            failed++;
        }
        
        if ((success + failed) % 100 === 0) {
            console.log(`  Progress: ${success} success, ${failed} failed, ${skipped} skipped`);
        }
    }
    
    console.log(`\nDone: ${success} success, ${failed} failed, ${skipped} skipped`);
    
    // Write manifest
    const manifest = {
        generatedBy: 'tools/batch-decompress-cpk0.mjs',
        timestamp: new Date().toISOString(),
        totalInput: files.length,
        success,
        skipped,
        failed,
        results: results.map(r => ({
            source: r.source,
            output: r.ok ? r.source.replace('.cpk0', '.' + r.magic.toLowerCase()) : null,
            type: r.magic,
            size: r.output?.length || 0,
            originalCompSize: 0, // would need to read again
            variant: r.variant || r.params || VARIANTS[Buffer.from(fs.readFileSync(path.join(INPUT_DIR, r.source))).slice(16, 17)[0]] || 'unknown'
        }))
    };
    
    fs.writeFileSync(
        path.join(OUTPUT_DIR, 'cpk0_batch_decompress_manifest.json'),
        JSON.stringify(manifest, null, 2)
    );
    console.log('Manifest written to port/assets/decoded/cpk0_batch_decompress_manifest.json');
}

main().catch(console.error);