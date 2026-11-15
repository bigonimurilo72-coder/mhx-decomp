#!/usr/bin/env node
// CPK0 LZSS decompressor for Mega Man: Maverick Hunter X
// Handles the std variant (12-bit offset, 4-bit length, +3, 4KB window, LSB-first)
// Works for files starting with 0x7F or 0xBF flag byte

import fs from 'node:fs';
import path from 'node:path';

function lzssDecompressStd(input, expectedSize) {
    // Standard LZSS: 12-bit offset, 4-bit length, +3, 4KB window, LSB-first flag bits
    const windowSize = 0x1000;
    const window = Buffer.alloc(windowSize);
    let windowPos = 0;
    let output = Buffer.alloc(expectedSize);
    let inPos = 0;
    let outPos = 0;

    while (inPos < input.length && outPos < expectedSize) {
        const flag = input[inPos++];
        
        for (let bit = 0; bit < 8 && outPos < expectedSize; bit++) {
            if (inPos >= input.length) break;
            
            if ((flag >> bit) & 1) {
                // Literal byte
                const byte = input[inPos++];
                output[outPos++] = byte;
                window[windowPos++] = byte;
                windowPos &= windowSize - 1;
            } else {
                // Back-reference: 2 bytes (12-bit offset + 4-bit length)
                if (inPos + 1 >= input.length) break;
                const b1 = input[inPos++];
                const b2 = input[inPos++];
                const offset = b1 | ((b2 & 0xF) << 8);
                const length = (b2 >> 4) + 3;
                
                for (let i = 0; i < length && outPos < expectedSize; i++) {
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

function isStdVariant(compressed) {
    // Std variant files start with flag byte 0x7F or 0xBF
    return compressed[0] === 0x7F || compressed[0] === 0xBF;
}

function identifyOutputType(decompressed) {
    if (decompressed.length < 4) return 'unknown';
    const b0 = decompressed[0];
    const b1 = decompressed[1];
    const b2 = decompressed[2];
    const b3 = decompressed[3];
    
    // PTEX magic: 'PTEX' = 0x50 0x54 0x45 0x58
    if (b0 === 0x50 && b1 === 0x54 && b2 === 0x45 && b3 === 0x58) return 'ptex';
    // RIFF magic: 'RIFF' = 0x52 0x49 0x46 0x46
    if (b0 === 0x52 && b1 === 0x49 && b2 === 0x46 && b3 === 0x46) return 'riff';
    // PNG magic: 0x89 'PNG' = 0x89 0x50 0x4E 0x47
    if (b0 === 0x89 && b1 === 0x50 && b2 === 0x4E && b3 === 0x47) return 'png';
    return 'unknown';
}

function parseArgs(argv) {
    const args = { glob: [], out: 'port/assets/decoded', verbose: false };
    for (let i = 0; i < argv.length; i++) {
        const a = argv[i];
        if (a === '--glob') {
            args.glob = argv[++i].split(',');
        } else if (a === '--out') {
            args.out = argv[++i];
        } else if (a === '-v' || a === '--verbose') {
            args.verbose = true;
        }
    }
    return args;
}

async function main() {
    const args = parseArgs(process.argv.slice(2));
    
    // Find all .cpk0 files
    let cpk0Files = [];
    if (args.glob.length > 0) {
        for (const g of args.glob) {
            const files = fs.readdirSync(g).filter(f => f.endsWith('.cpk0'));
            cpk0Files.push(...files.map(f => path.join(g, f)));
        }
    } else {
        const decodedDir = 'port/assets/decoded';
        if (fs.existsSync(decodedDir)) {
            cpk0Files = fs.readdirSync(decodedDir)
                .filter(f => f.endsWith('.cpk0'))
                .map(f => path.join(decodedDir, f));
        }
    }
    
    console.log(`Found ${cpk0Files.length} CPK0 files`);
    
    let success = 0;
    let skipped = 0;
    let failed = 0;
    const results = [];
    
    for (const filePath of cpk0Files) {
        const data = fs.readFileSync(filePath);
        const magic = data.subarray(0, 4).toString('ascii');
        if (magic !== 'CPK0') {
            if (args.verbose) console.log(`  ${path.basename(filePath)}: not CPK0`);
            continue;
        }
        
        const compSize = data.readUInt32LE(4);
        const decompSize = data.readUInt32LE(8);
        const compressed = data.subarray(16);
        
        if (compressed.length !== compSize) {
            if (args.verbose) console.log(`  ${path.basename(filePath)}: size mismatch (${compressed.length} vs ${compSize})`);
        }
        
        if (!isStdVariant(compressed)) {
            if (args.verbose) console.log(`  ${path.basename(filePath)}: non-std variant (flag=0x${compressed[0].toString(16).padStart(2,'0')})`);
            skipped++;
            continue;
        }
        
        try {
            const decompressed = lzssDecompressStd(compressed, decompSize);
            const type = identifyOutputType(decompressed);
            
            if (decompressed.length !== decompSize) {
                console.log(`  ${path.basename(filePath)}: size mismatch after decompress (${decompressed.length} vs ${decompSize})`);
                failed++;
                continue;
            }
            
            if (type === 'unknown') {
                console.log(`  ${path.basename(filePath)}: unknown output type`);
                failed++;
                continue;
            }
            
            // Write decompressed file
            const outName = path.basename(filePath).replace('.cpk0', `.${type}`);
            const outPath = path.join(args.out, outName);
            fs.writeFileSync(outPath, decompressed);
            
            results.push({
                source: filePath,
                output: outPath,
                type,
                size: decompressed.length,
                originalCompSize: compSize
            });
            
            if (args.verbose) console.log(`  ${path.basename(filePath)} -> ${outName} (${type}, ${decompressed.length} bytes)`);
            success++;
            
        } catch (e) {
            console.log(`  ${path.basename(filePath)}: ERROR - ${e.message}`);
            failed++;
        }
    }
    
    console.log(`\nResults: ${success} decompressed, ${skipped} skipped (non-std), ${failed} failed`);
    
    // Write manifest
    const manifestPath = path.join(args.out, 'cpk0_decompress_manifest.json');
    fs.writeFileSync(manifestPath, JSON.stringify({
        generatedBy: 'tools/decode-cpk0.mjs',
        timestamp: new Date().toISOString(),
        totalInput: cpk0Files.length,
        success,
        skipped,
        failed,
        results
    }, null, 2));
    console.log(`Manifest written to ${manifestPath}`);
}

main().catch(console.error);