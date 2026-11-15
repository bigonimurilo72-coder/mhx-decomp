#!/usr/bin/env node
// CPK0 LZSS Batch Decompressor for Mega Man: Maverick Hunter X
// Uses known variants only - no brute-force

import fs from 'node:fs';
import path from 'node:path';

const INPUT_DIR = 'port/assets/decoded';
const OUTPUT_DIR = 'port/assets/decoded';

// Known LZSS variants by flag byte
// Format: { offsetBits, lengthBits, lengthOffset, windowSize, msbFirst, bytesPerRef, name }
const VARIANTS = {
    // Standard variant (12-bit offset, 4-bit length, +3, 4KB window, LSB-first)
    0x35: { offsetBits: 12, lengthBits: 4, lengthOffset: 3, windowSize: 0x1000, msbFirst: false, bytesPerRef: 2, name: 'std' },
    0x7F: { offsetBits: 12, lengthBits: 4, lengthOffset: 3, windowSize: 0x1000, msbFirst: false, bytesPerRef: 2, name: 'std' },
    0xBF: { offsetBits: 12, lengthBits: 4, lengthOffset: 3, windowSize: 0x1000, msbFirst: false, bytesPerRef: 2, name: 'std' },

    // 11-4-off4-w1000
    0xF5: { offsetBits: 11, lengthBits: 4, lengthOffset: 4, windowSize: 0x1000, msbFirst: false, bytesPerRef: 2, name: '11-4-off4' },
    0xDF: { offsetBits: 11, lengthBits: 4, lengthOffset: 4, windowSize: 0x1000, msbFirst: false, bytesPerRef: 2, name: '11-4-off4' },
    0xE7: { offsetBits: 11, lengthBits: 4, lengthOffset: 4, windowSize: 0x1000, msbFirst: false, bytesPerRef: 2, name: '11-4-off4' },
    0x67: { offsetBits: 11, lengthBits: 4, lengthOffset: 4, windowSize: 0x1000, msbFirst: false, bytesPerRef: 2, name: '11-4-off4' },

    // 11-4-off5-w1000
    0xF9: { offsetBits: 11, lengthBits: 4, lengthOffset: 5, windowSize: 0x1000, msbFirst: false, bytesPerRef: 2, name: '11-4-off5' },
    0xD9: { offsetBits: 11, lengthBits: 4, lengthOffset: 5, windowSize: 0x1000, msbFirst: false, bytesPerRef: 2, name: '11-4-off5' },

    // 11-5-off3-w1000
    0xE5: { offsetBits: 11, lengthBits: 5, lengthOffset: 3, windowSize: 0x1000, msbFirst: false, bytesPerRef: 2, name: '11-5-off3' },

    // 11-3-off5-w1000
    0xB5: { offsetBits: 11, lengthBits: 3, lengthOffset: 5, windowSize: 0x1000, msbFirst: false, bytesPerRef: 2, name: '11-3-off5' },

    // 8-4-off5-w1000
    0x05: { offsetBits: 8, lengthBits: 4, lengthOffset: 5, windowSize: 0x1000, msbFirst: false, bytesPerRef: 2, name: '8-4-off5' },
};

const FIVE_F_SUBVARIANTS = [
    { offsetBits: 11, lengthBits: 5, lengthOffset: 3, windowSize: 0x1000, msbFirst: false, bytesPerRef: 2, name: '11-5-off3' },
    { offsetBits: 11, lengthBits: 3, lengthOffset: 4, windowSize: 0x1000, msbFirst: false, bytesPerRef: 2, name: '11-3-off4' },
    { offsetBits: 11, lengthBits: 3, lengthOffset: 5, windowSize: 0x1000, msbFirst: false, bytesPerRef: 2, name: '11-3-off5' },
    { offsetBits: 11, lengthBits: 4, lengthOffset: 5, windowSize: 0x1000, msbFirst: false, bytesPerRef: 2, name: '11-4-off5' },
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
            if (inPos >= input.length) break;
            
            if ((flag >> bit) & 1) {
                // Literal byte
                const byte = input[inPos++];
                output[outPos++] = byte;
                window[windowPos++] = byte;
                windowPos &= windowSize - 1;
            } else {
                // Back-reference
                const bytesNeeded = bytesPerRef || Math.ceil((offsetBits + lengthBits) / 8);
                if (inPos + bytesNeeded > input.length) break;
                
                let val = 0;
                for (let j = 0; j < bytesNeeded; j++) {
                    val |= input[inPos++] << (j * 8);
                }
                
                const offset = val & ((1 << offsetBits) - 1);
                const length = ((val >> offsetBits) & ((1 << lengthBits) - 1)) + (lengthOffset || 3);
                
                // No validation - original tool approach
                if (offset === 0 || offset > windowSize) break;
                
                for (let k = 0; k < length && outPos < expectedSize; k++) {
                    const byte = window[(windowPos - offset - 1) & (windowSize - 1)];
                    output[outPos++] = byte;
                    window[windowPos++] = byte;
                    windowPos &= windowSize - 1;
                }
            }
        }
    }
    
    return output.subarray(0, outPos);
}

function identifyOutputType(decompressed) {
    if (decompressed.length < 4) return 'unknown';
    const b0 = decompressed[0], b1 = decompressed[1], b2 = decompressed[2], b3 = decompressed[3];
    
    // PTEX magic: 'PTEX' = 0x50 0x54 0x45 0x58
    if (b0 === 0x50 && b1 === 0x54 && b2 === 0x45 && b3 === 0x58) return 'ptex';
    // RIFF magic: 'RIFF' = 0x52 0x49 0x46 0x46
    if (b0 === 0x52 && b1 === 0x49 && b2 === 0x46 && b3 === 0x46) return 'riff';
    // PNG magic: 0x89 'PNG' = 0x89 0x50 0x4E 0x47
    if (b0 === 0x89 && b1 === 0x50 && b2 === 0x4E && b3 === 0x47) return 'png';
    // HEAD
    if (b0 === 0x48 && b1 === 0x65 && b2 === 0x61 && b3 === 0x64) return 'head';
    // TDBS
    if (b0 === 0x54 && b1 === 0x64 && b2 === 0x62 && b3 === 0x73) return 'tdbs';
    // SHIT
    if (b0 === 0x53 && b1 === 0x48 && b2 === 0x49 && b3 === 0x54) return 'shit';
    // STIT
    if (b0 === 0x53 && b1 === 0x54 && b2 === 0x49 && b3 === 0x54) return 'stit';
    
    return 'unknown';
}

function processFile(filename) {
    const filepath = path.join(INPUT_DIR, filename);
    const data = fs.readFileSync(filepath);
    
    if (data.length < 16) return { ok: false, reason: 'file too small' };
    if (data.subarray(0, 4).toString('ascii') !== 'CPK0') return { ok: false, reason: 'not CPK0' };
    
    const compSize = data.readUInt32LE(4);
    const decompSize = data.readUInt32LE(8);
    const compressed = data.subarray(16); // Use all remaining bytes like original tool
    const flag = data[16];
    
    // Try known variant
    if (VARIANTS[flag]) {
        const variant = VARIANTS[flag];
        const result = lzssDecompress(compressed, decompSize, variant);
        const type = identifyOutputType(result);
        
        if (result.length === decompSize && type !== 'unknown') {
            return { ok: true, type, output: result, variant: variant.name };
        }
        return { ok: false, reason: `known variant ${variant.name} failed: type=${type}, size=${result.length}/${decompSize}` };
    }
    
    // Try 0x5F sub-variants
    if (flag === 0x5F) {
        for (const variant of FIVE_F_SUBVARIANTS) {
            const result = lzssDecompress(compressed, decompSize, variant);
            const type = identifyOutputType(result);
            
            if (result.length === decompSize && type !== 'unknown') {
                return { ok: true, type, output: result, variant: variant.name };
            }
        }
        return { ok: false, reason: 'no 0x5F sub-variant worked' };
    }
    
    // Unknown flag byte
    return { ok: false, reason: `unknown flag byte 0x${flag.toString(16).padStart(2,'0')}` };
}

async function main() {
    const files = fs.readdirSync(INPUT_DIR).filter(f => f.endsWith('.cpk0'));
    console.log(`Found ${files.length} CPK0 files`);
    
    const results = [];
    let success = 0, skipped = 0, failed = 0;
    const typeCounts = {};
    const flagCounts = {};
    
    for (const f of files) {
        const result = processFile(f);
        results.push({ source: f, ...result });
        
        const data = fs.readFileSync(path.join(INPUT_DIR, f));
        const flag = data[16];
        if (!flagCounts[flag]) flagCounts[flag] = { total: 0, success: 0, failed: 0 };
        flagCounts[flag].total++;
        
        if (result.ok) {
            success++;
            flagCounts[flag].success++;
            if (!typeCounts[result.type]) typeCounts[result.type] = 0;
            typeCounts[result.type]++;
            
            // Write output file
            const outName = f.replace('.cpk0', '.' + result.type);
            const outPath = path.join(OUTPUT_DIR, outName);
            fs.writeFileSync(outPath, result.output);
        } else if (result.reason === 'not CPK0') {
            skipped++;
        } else {
            failed++;
            flagCounts[flag].failed++;
        }
        
        if ((success + failed) % 100 === 0) {
            console.log(`  Progress: ${success} success, ${failed} failed, ${skipped} skipped`);
        }
    }
    
    console.log(`\nDone: ${success} success, ${failed} failed, ${skipped} skipped`);
    console.log('\nSuccess by type:');
    for (const [type, count] of Object.entries(typeCounts).sort((a,b) => b[1]-a[1])) {
        console.log(`  ${type}: ${count}`);
    }
    
    console.log('\nFlag byte statistics:');
    for (const [flag, counts] of Object.entries(flagCounts).sort((a,b) => parseInt(a[0]) - parseInt(b[0]))) {
        console.log(`  0x${parseInt(flag).toString(16).padStart(2,'0')}: total=${counts.total} success=${counts.success} failed=${counts.failed}`);
    }
    
    // Write manifest
    const manifest = {
        generatedBy: 'tools/batch-decompress-cpk0-final.mjs',
        timestamp: new Date().toISOString(),
        totalInput: files.length,
        success,
        skipped,
        failed,
        results: results.map(r => ({
            source: r.source,
            output: r.ok ? r.source.replace('.cpk0', '.' + r.type) : null,
            type: r.type || null,
            size: r.output?.length || 0,
            variant: r.variant || 'unknown',
            reason: r.reason || null
        }))
    };
    
    fs.writeFileSync(
        path.join(OUTPUT_DIR, 'cpk0_final_decompress_manifest.json'),
        JSON.stringify(manifest, null, 2)
    );
    console.log('\nManifest written to port/assets/decoded/cpk0_final_decompress_manifest.json');
}

main().catch(console.error);