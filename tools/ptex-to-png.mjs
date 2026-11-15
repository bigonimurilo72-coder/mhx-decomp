#!/usr/bin/env node
// PTEX to PNG converter for Mega Man: Maverick Hunter X
// Maps PTEX format codes to PSP GU pixel formats and converts to PNG

import fs from 'node:fs';
import path from 'node:path';
import { createCanvas } from 'canvas';

// PSP GU Pixel Format constants
const GU_PSM = {
    T4: 0,      // 4-bit indexed
    T8: 1,      // 8-bit indexed
    T16: 2,     // 16-bit direct (5650)
    T32: 3,     // 32-bit direct (8888)
    // Compressed
    DXT1: 4,
    DXT3: 5,
    DXT5: 6,
};

// PTEX format code mapping (reverse-engineered)
// Format: 0xWWWWWWWW where bytes encode width/height/format
function parsePtexFormat(format) {
    const b0 = format & 0xFF;
    const b1 = (format >> 8) & 0xFF;
    const b2 = (format >> 16) & 0xFF;
    const b3 = (format >> 24) & 0xFF;
    
    // Based on analysis:
    // 0x00010101: b0=1, b1=1, b2=1, b3=0 -> 128x128? or format=1 (T8/T16?)
    // 0x00010202: b0=2, b1=2, b2=1, b3=0
    // 0x000e0e00: b0=0, b1=0x0e, b2=0x0e, b3=0
    // 0x00070700: b0=0, b1=7, b2=7, b3=0
    
    // Hypothesis: format is [b3][b2][b1][b0] where:
    // b0 = pixel format (GU_PSM)
    // b1 = width exponent (2^b1)
    // b2 = height exponent (2^b2)
    // b3 = flags/mipmap count
    
    return {
        raw: format,
        pixelFormat: b0,
        widthExp: b1,
        heightExp: b2,
        flags: b3,
        width: 1 << b1,
        height: 1 << b2,
    };
}

function getPixelFormatName(pf) {
    const names = {
        0: 'T4 (4-bit indexed)',
        1: 'T8 (8-bit indexed)',
        2: 'T16 (5650)',
        3: 'T32 (8888)',
        4: 'DXT1',
        5: 'DXT3',
        6: 'DXT5',
    };
    return names[pf] || `UNKNOWN(${pf})`;
}

function decodeT4(data, width, height) {
    // 4-bit indexed: 2 pixels per byte
    const out = new Uint8Array(width * height * 4);
    for (let y = 0; y < height; y++) {
        for (let x = 0; x < width; x += 2) {
            const byte = data[y * (width / 2) + x / 2];
            const p0 = byte & 0x0F;
            const p1 = (byte >> 4) & 0x0F;
            // Need palette - return grayscale for now
            out[(y * width + x) * 4 + 0] = p0 * 17;
            out[(y * width + x) * 4 + 1] = p0 * 17;
            out[(y * width + x) * 4 + 2] = p0 * 17;
            out[(y * width + x) * 4 + 3] = 255;
            out[(y * width + x + 1) * 4 + 0] = p1 * 17;
            out[(y * width + x + 1) * 4 + 1] = p1 * 17;
            out[(y * width + x + 1) * 4 + 2] = p1 * 17;
            out[(y * width + x + 1) * 4 + 3] = 255;
        }
    }
    return out;
}

function decodeT8(data, width, height) {
    // 8-bit indexed: 1 pixel per byte
    const out = new Uint8Array(width * height * 4);
    for (let y = 0; y < height; y++) {
        for (let x = 0; x < width; x++) {
            const p = data[y * width + x];
            out[(y * width + x) * 4 + 0] = p;
            out[(y * width + x) * 4 + 1] = p;
            out[(y * width + x) * 4 + 2] = p;
            out[(y * width + x) * 4 + 3] = 255;
        }
    }
    return out;
}

function decodeT16(data, width, height) {
    // 16-bit RGB565 or RGBA5551
    const out = new Uint8Array(width * height * 4);
    const view = new DataView(data.buffer, data.byteOffset, data.byteLength);
    for (let y = 0; y < height; y++) {
        for (let x = 0; x < width; x++) {
            const offset = (y * width + x) * 2;
            const pixel = view.getUint16(offset, true);
            // Assume RGB565
            const r = (pixel >> 11) & 0x1F;
            const g = (pixel >> 5) & 0x3F;
            const b = pixel & 0x1F;
            out[(y * width + x) * 4 + 0] = (r << 3) | (r >> 2);
            out[(y * width + x) * 4 + 1] = (g << 2) | (g >> 4);
            out[(y * width + x) * 4 + 2] = (b << 3) | (b >> 2);
            out[(y * width + x) * 4 + 3] = 255;
        }
    }
    return out;
}

function decodeT32(data, width, height) {
    // 32-bit RGBA8888
    const out = new Uint8Array(width * height * 4);
    for (let y = 0; y < height; y++) {
        for (let x = 0; x < width; x++) {
            const offset = (y * width + x) * 4;
            out[(y * width + x) * 4 + 0] = data[offset + 0];
            out[(y * width + x) * 4 + 1] = data[offset + 1];
            out[(y * width + x) * 4 + 2] = data[offset + 2];
            out[(y * width + x) * 4 + 3] = data[offset + 3];
        }
    }
    return out;
}

function decodePixelData(data, format, width, height) {
    const pf = parsePtexFormat(format);
    
    // Override dimensions if specified in format
    if (pf.width > 0 && pf.height > 0) {
        width = pf.width;
        height = pf.height;
    }
    
    console.log(`  Decoding: ${width}x${height}, format=${getPixelFormatName(pf.pixelFormat)} (0x${format.toString(16).padStart(8,'0')})`);
    
    switch (pf.pixelFormat) {
        case GU_PSM.T4:
            return decodeT4(data, width, height);
        case GU_PSM.T8:
            return decodeT8(data, width, height);
        case GU_PSM.T16:
            return decodeT16(data, width, height);
        case GU_PSM.T32:
            return decodeT32(data, width, height);
        default:
            console.log(`  Unknown pixel format: ${pf.pixelFormat}`);
            // Try to infer from data size
            const expectedSize = width * height;
            if (data.length === expectedSize) return decodeT8(data, width, height);
            if (data.length === expectedSize * 2) return decodeT16(data, width, height);
            if (data.length === expectedSize * 4) return decodeT32(data, width, height);
            if (data.length === expectedSize / 2) return decodeT4(data, width, height);
            return decodeT8(data, width, height);
    }
}

function savePNG(rgbaData, width, height, outputPath) {
    const canvas = createCanvas(width, height);
    const ctx = canvas.getContext('2d');
    const imageData = ctx.createImageData(width, height);
    imageData.data.set(rgbaData);
    ctx.putImageData(imageData, 0, 0);
    const buffer = canvas.toBuffer('image/png');
    fs.writeFileSync(outputPath, buffer);
}

function parsePtex(data) {
    const magic = data.subarray(0, 4).toString('ascii');
    if (magic !== 'PTEX') throw new Error('Not a PTEX file');
    
    const payloadSize = data.readUInt32LE(4);
    const flags = data.readUInt32LE(8);
    const reserved = data.readUInt32LE(12);
    
    // Descriptors start at 0x10, each is 16 bytes
    const descriptors = [];
    let offset = 0x10;
    
    while (offset + 16 <= data.length && offset < 0x100) {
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

async function processPtexFile(filePath, outputDir) {
    const data = fs.readFileSync(filePath);
    const baseName = path.basename(filePath, '.ptex');
    const outSubdir = path.join(outputDir, baseName);
    
    fs.mkdirSync(outSubdir, { recursive: true });
    
    try {
        const parsed = parsePtex(data);
        const results = [];
        
        for (let i = 0; i < parsed.descriptors.length; i++) {
            const desc = parsed.descriptors[i];
            
            // Calculate absolute offset
            const absOffset = 0x10 + desc.dataOffset;
            const pixelData = data.subarray(absOffset, absOffset + desc.dataSize);
            
            if (pixelData.length === 0) {
                console.log(`  Texture ${i}: empty data, skipping`);
                continue;
            }
            
            // Try to decode
            try {
                // Assume 128x128 for format 0x00010101 (common)
                // Need to determine actual dimensions
                let width = 128, height = 128;
                
                // Try to infer from format
                const pf = parsePtexFormat(desc.format);
                if (pf.width > 0 && pf.height > 0) {
                    width = pf.width;
                    height = pf.height;
                }
                
                const rgba = decodePixelData(pixelData, desc.format, width, height);
                
                const pngPath = path.join(outSubdir, `texture_${i}_fmt0x${desc.format.toString(16).padStart(8,'0')}_idx${desc.index}.png`);
                savePNG(rgba, width, height, pngPath);
                
                results.push({
                    index: i,
                    width,
                    height,
                    format: desc.format,
                    formatName: getPixelFormatName(pf.pixelFormat),
                    pngFile: path.basename(pngPath)
                });
                
                console.log(`  Texture ${i}: ${width}x${height} -> ${pngPath}`);
            } catch (e) {
                console.error(`  Texture ${i} decode failed:`, e.message);
                results.push({
                    index: i,
                    error: e.message
                });
            }
        }
        
        // Write descriptor JSON
        const jsonPath = path.join(outSubdir, 'descriptor.json');
        fs.writeFileSync(jsonPath, JSON.stringify({
            source: filePath,
            payloadSize: parsed.payloadSize,
            flags: parsed.flags,
            reserved: parsed.reserved,
            textures: results
        }, null, 2));
        
        return { success: true, textureCount: results.length };
    } catch (e) {
        return { success: false, error: e.message };
    }
}

async function main() {
    const args = process.argv.slice(2);
    const inputDir = args[0] || 'port/assets/decoded';
    const outputDir = args[1] || 'port/assets/textures/png';
    
    const files = fs.readdirSync(inputDir)
        .filter(f => f.endsWith('.ptex'))
        .map(f => path.join(inputDir, f));
    
    console.log(`Found ${files.length} PTEX files`);
    
    let success = 0, failed = 0;
    for (const filePath of files) {
        const result = await processPtexFile(filePath, outputDir);
        if (result.success) {
            success++;
        } else {
            failed++;
            console.error(`FAILED: ${path.basename(filePath)} - ${result.error}`);
        }
        
        if ((success + failed) % 50 === 0) {
            console.log(`Progress: ${success} success, ${failed} failed`);
        }
    }
    
    console.log(`\nDone: ${success} success, ${failed} failed`);
}

main().catch(console.error);