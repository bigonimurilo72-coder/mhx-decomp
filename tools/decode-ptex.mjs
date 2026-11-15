#!/usr/bin/env node
// Parse PTEX files and extract pixel data to PNG

import fs from 'node:fs';
import path from 'node:path';

function parsePtex(data) {
    const magic = data.subarray(0, 4).toString('ascii');
    if (magic !== 'PTEX') throw new Error('Not a PTEX file');
    
    const payloadSize = data.readUInt32LE(4);
    const flags = data.readUInt32LE(8);
    const reserved = data.readUInt32LE(12);
    
    // Descriptors start at 0x10, each is 16 bytes
    // {u32 dataOffset, u32 dataSize, u32 format, u32 index}
    const descriptors = [];
    let offset = 0x10;
    
    while (offset + 16 <= data.length && offset < 0x50) {
        const dataOffset = data.readUInt32LE(offset);
        const dataSize = data.readUInt32LE(offset + 4);
        const format = data.readUInt32LE(offset + 8);
        const index = data.readUInt32LE(offset + 12);
        
        if (dataOffset === 0 && dataSize === 0 && format === 0 && index === 0) break;
        
        descriptors.push({ dataOffset, dataSize, format, index });
        offset += 16;
    }
    
    return { payloadSize, flags, reserved, descriptors };
}

function main() {
    const args = process.argv.slice(2);
    const inputDir = args[0] || 'port/assets/decoded';
    const outDir = args[1] || 'port/assets/textures';
    
    const files = fs.readdirSync(inputDir)
        .filter(f => f.endsWith('.ptex'))
        .map(f => path.join(inputDir, f));
    
    console.log(`Found ${files.length} PTEX files`);
    
    let success = 0;
    let failed = 0;
    const results = [];
    
    for (const filePath of files) {
        const data = fs.readFileSync(filePath);
        
        try {
            const parsed = parsePtex(data);
            const baseName = path.basename(filePath, '.ptex');
            const outSubdir = path.join(outDir, baseName);
            
            // Create subdirectory for this PTEX file
            fs.mkdirSync(outSubdir, { recursive: true });
            
            const textures = [];
            for (let i = 0; i < parsed.descriptors.length; i++) {
                const desc = parsed.descriptors[i];
                const pixelData = data.subarray(desc.dataOffset, desc.dataOffset + desc.dataSize);
                
                // Write raw pixel data
                const rawPath = path.join(outSubdir, `texture_${i}_fmt0x${desc.format.toString(16).padStart(8, '0')}_idx${desc.index}.raw`);
                fs.writeFileSync(rawPath, pixelData);
                
                textures.push({
                    index: i,
                    dataOffset: desc.dataOffset,
                    dataSize: desc.dataSize,
                    format: desc.format,
                    index: desc.index,
                    rawFile: path.basename(rawPath)
                });
            }
            
            // Write descriptor JSON
            const jsonPath = path.join(outSubdir, 'descriptor.json');
            fs.writeFileSync(jsonPath, JSON.stringify({
                source: filePath,
                payloadSize: parsed.payloadSize,
                flags: parsed.flags,
                reserved: parsed.reserved,
                textures
            }, null, 2));
            
            results.push({
                source: filePath,
                outputDir: outSubdir,
                textureCount: textures.length
            });
            success++;
            
        } catch (e) {
            console.error(`  FAILED: ${path.basename(filePath)} - ${e.message}`);
            failed++;
        }
    }
    
    console.log(`\nResults: ${success} PTEX files parsed, ${failed} failed`);
    
    // Also handle decompressed PTEX files from cpk0
    const decompressedPtex = fs.readdirSync(inputDir)
        .filter(f => f.endsWith('.ptex') && f.startsWith('cpk0_'));
    console.log(`Found ${decompressedPtex.length} decompressed PTEX files from CPK0`);
    
    for (const f of decompressedPtex) {
        const filePath = path.join(inputDir, f);
        const data = fs.readFileSync(filePath);
        
        try {
            const parsed = parsePtex(data);
            const baseName = path.basename(filePath, '.ptex');
            const outSubdir = path.join(outDir, baseName);
            
            fs.mkdirSync(outSubdir, { recursive: true });
            
            const textures = [];
            for (let i = 0; i < parsed.descriptors.length; i++) {
                const desc = parsed.descriptors[i];
                const pixelData = data.subarray(desc.dataOffset, desc.dataOffset + desc.dataSize);
                
                const rawPath = path.join(outSubdir, `texture_${i}_fmt0x${desc.format.toString(16).padStart(8, '0')}_idx${desc.index}.raw`);
                fs.writeFileSync(rawPath, pixelData);
                
                textures.push({
                    index: i,
                    dataOffset: desc.dataOffset,
                    dataSize: desc.dataSize,
                    format: desc.format,
                    index: desc.index,
                    rawFile: path.basename(rawPath)
                });
            }
            
            const jsonPath = path.join(outSubdir, 'descriptor.json');
            fs.writeFileSync(jsonPath, JSON.stringify({
                source: filePath,
                payloadSize: parsed.payloadSize,
                flags: parsed.flags,
                reserved: parsed.reserved,
                textures
            }, null, 2));
            
            results.push({
                source: filePath,
                outputDir: outSubdir,
                textureCount: textures.length
            });
            success++;
            
        } catch (e) {
            console.error(`  FAILED: ${f} - ${e.message}`);
            failed++;
        }
    }
    
    console.log(`Total: ${success} PTEX files parsed, ${failed} failed`);
    
    // Write manifest
    const manifestPath = path.join(outDir, 'ptex_manifest.json');
    fs.writeFileSync(manifestPath, JSON.stringify({
        generatedBy: 'tools/decode-ptex.mjs',
        timestamp: new Date().toISOString(),
        totalInput: files.length + decompressedPtex.length,
        success,
        failed,
        results
    }, null, 2));
    console.log(`Manifest written to ${manifestPath}`);
}

main();