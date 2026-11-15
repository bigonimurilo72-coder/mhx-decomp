#!/usr/bin/env node
// CPK0 LZSS decompressor for Mega Man: Maverick Hunter X
// Handles two LZSS variants:
//   1. std (LSB-first): 12-bit offset + 4-bit length, +3, 4KB window
//   2. beMatch (big-endian): 12-bit offset in high bits + 4-bit length in low bits
// Both use LSB-first flag bits, 4KB window, length bias +3
//
// The variant is auto-detected: try std first, if it produces wrong size, try beMatch.

import fs from 'node:fs';
import path from 'node:path';

function lzssDecompress(input, expectedSize, matchEncoding) {
    // 12-bit offset, 4-bit length, +3, 4KB window, LSB-first flag bits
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
                // Back-reference: 2 bytes
                if (inPos + 1 >= input.length) break;
                const b1 = input[inPos];
                const b2 = input[inPos + 1];
                
                let offset, length;
                if (matchEncoding === 'std') {
                    // LSB-first: offset = b1 | ((b2 & 0x0F) << 8), length = (b2 >> 4) + 3
                    offset = b1 | ((b2 & 0xF) << 8);
                    length = (b2 >> 4) + 3;
                } else {
                    // Big-endian: offset = (b1 << 4) | (b2 >> 4), length = (b2 & 0x0F) + 3
                    offset = (b1 << 4) | (b2 >> 4);
                    length = (b2 & 0xF) + 3;
                }
                inPos += 2;
                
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

function identifyOutputType(decompressed) {
    if (decompressed.length < 4) return 'unknown';
    const b0 = decompressed[0];
    const b1 = decompressed[1];
    const b2 = decompressed[2];
    const b3 = decompressed[3];
    
    if (b0 === 0x50 && b1 === 0x54 && b2 === 0x45 && b3 === 0x58) return 'ptex';
    if (b0 === 0x52 && b1 === 0x49 && b2 === 0x46 && b3 === 0x46) return 'riff';
    if (b0 === 0x89 && b1 === 0x50 && b2 === 0x4E && b3 === 0x47) return 'png';
    // Generic: if the decompressed size matches, accept it
    return 'bin';
}

function parseArgs(argv) {
    const args = { glob: [], out: 'port/assets/decoded', verbose: false, force: false };
    for (let i = 0; i < argv.length; i++) {
        const a = argv[i];
        if (a === '--glob') {
            args.glob = argv[++i].split(',');
        } else if (a === '--out') {
            args.out = argv[++i];
        } else if (a === '-v' || a === '--verbose') {
            args.verbose = true;
        } else if (a === '--force') {
            args.force = true;
        }
    }
    return args;
}

async function main() {
    const args = parseArgs(process.argv.slice(2));
    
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
    let failed = 0;
    let skipped = 0;
    const results = [];
    const variantStats = {};
    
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
        
        // Check if already decompressed (output file exists)
        const baseName = path.basename(filePath).replace('.cpk0', '');
        if (!args.force) {
            for (const ext of ['.ptex', '.riff', '.png', '.bin']) {
                if (fs.existsSync(path.join(args.out, baseName + ext))) {
                    skipped++;
                    continue;
                }
            }
        }
        
        // Try std variant first
        let decompressed = lzssDecompress(compressed, decompSize, 'std');
        let variantUsed = 'std';
        
        if (decompressed.length !== decompSize) {
            // Try big-endian match variant
            decompressed = lzssDecompress(compressed, decompSize, 'be');
            variantUsed = 'be';
        }
        
        if (decompressed.length !== decompSize) {
            if (args.verbose) console.log(`  ${path.basename(filePath)}: both variants failed (size ${decompressed.length} vs ${decompSize})`);
            failed++;
            continue;
        }
        
        const type = identifyOutputType(decompressed);
        
        // Write decompressed file
        const outName = baseName + '.' + type;
        const outPath = path.join(args.out, outName);
        fs.writeFileSync(outPath, decompressed);
        
        // Also write with variant marker if be variant was needed
        const outNameVariant = baseName + (variantUsed === 'be' ? '_be' : '') + '.' + type;
        if (variantUsed === 'be') {
            const outPathV = path.join(args.out, outNameVariant);
            fs.copyFileSync(outPath, outPathV);
        }
        
        results.push({
            source: filePath,
            output: outPath,
            type,
            size: decompressed.length,
            originalCompSize: compSize,
            variant: variantUsed
        });
        
        const variantKey = variantUsed + '_' + type;
        variantStats[variantKey] = (variantStats[variantKey] || 0) + 1;
        success++;
        
        if (args.verbose) console.log(`  ${path.basename(filePath)} -> ${outName} (${type}, ${variantUsed}, ${decompressed.length} bytes)`);
    }
    
    console.log(`\nResults: ${success} decompressed, ${skipped} skipped (already exists), ${failed} failed`);
    console.log('Variant stats:');
    Object.entries(variantStats).sort((a,b) => b[1] - a[1]).forEach(([k,v]) => console.log(`  ${k}: ${v}`));
    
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
