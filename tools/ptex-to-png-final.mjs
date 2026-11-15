#!/usr/bin/env node
// PTEX to PNG converter using built-in PNG encoder

import fs from 'node:fs';
import path from 'node:path';
import { writePNG } from './png-encoder.mjs';

const GU_PSM = { T4: 0, T8: 1, T16: 2, T32: 3, DXT1: 4, DXT3: 5, DXT5: 6 };

function parsePtexFormat(format) {
    // Format word layout (little-endian): [widthExp][heightExp][pixelFormat][flags]
    const widthExp = format & 0xFF;
    const heightExp = (format >> 8) & 0xFF;
    const pixelFormat = (format >> 16) & 0xFF;
    const flags = (format >> 24) & 0xFF;
    return { pixelFormat, widthExp, heightExp, flags, width: widthExp > 0 ? (1 << widthExp) : 0, height: heightExp > 0 ? (1 << heightExp) : 0 };
}

function getPixelFormatName(pf) {
    const names = { 0: 'T4', 1: 'T8', 2: 'T16', 3: 'T32', 4: 'DXT1', 5: 'DXT3', 6: 'DXT5' };
    return names[pf] || `UNK(${pf})`;
}

function decodeT4(data, width, height) {
    const out = new Uint8Array(width * height * 4);
    for (let y = 0; y < height; y++) {
        for (let x = 0; x < width; x += 2) {
            const byte = data[y * (width / 2) + (x >> 1)] || 0;
            const p0 = byte & 0x0F, p1 = (byte >> 4) & 0x0F;
            const v0 = p0 * 17, v1 = p1 * 17;
            out[(y * width + x) * 4] = v0; out[(y * width + x) * 4 + 1] = v0;
            out[(y * width + x) * 4 + 2] = v0; out[(y * width + x) * 4 + 3] = 255;
            out[(y * width + x + 1) * 4] = v1; out[(y * width + x + 1) * 4 + 1] = v1;
            out[(y * width + x + 1) * 4 + 2] = v1; out[(y * width + x + 1) * 4 + 3] = 255;
        }
    }
    return out;
}

function decodeT8(data, width, height) {
    const out = new Uint8Array(width * height * 4);
    for (let i = 0; i < width * height; i++) {
        const p = data[i] || 0;
        out[i * 4] = p; out[i * 4 + 1] = p; out[i * 4 + 2] = p; out[i * 4 + 3] = 255;
    }
    return out;
}

function decodeT16(data, width, height) {
    const out = new Uint8Array(width * height * 4);
    for (let i = 0; i < width * height; i++) {
        const offset = i * 2;
        if (offset + 1 >= data.length) break;
        const pixel = data[offset] | (data[offset + 1] << 8);
        const r = (pixel >> 11) & 0x1F, g = (pixel >> 5) & 0x3F, b = pixel & 0x1F;
        out[i * 4] = (r << 3) | (r >> 2);
        out[i * 4 + 1] = (g << 2) | (g >> 4);
        out[i * 4 + 2] = (b << 3) | (b >> 2);
        out[i * 4 + 3] = 255;
    }
    return out;
}

function decodeT32(data, width, height) {
    const out = new Uint8Array(width * height * 4);
    for (let i = 0; i < width * height; i++) {
        const offset = i * 4;
        if (offset + 3 >= data.length) break;
        out[i * 4] = data[offset]; out[i * 4 + 1] = data[offset + 1];
        out[i * 4 + 2] = data[offset + 2]; out[i * 4 + 3] = data[offset + 3];
    }
    return out;
}

function decodeDXT1(data, width, height) {
    const out = new Uint8Array(width * height * 4);
    const blocksX = Math.ceil(width / 4);
    const blocksY = Math.ceil(height / 4);
    for (let by = 0; by < blocksY; by++) {
        for (let bx = 0; bx < blocksX; bx++) {
            const off = (by * blocksX + bx) * 8;
            if (off + 7 >= data.length) continue;
            const c0 = data[off] | (data[off+1] << 8);
            const c1 = data[off+2] | (data[off+3] << 8);
            const bits = data[off+4] | (data[off+5] << 8) | (data[off+6] << 16) | (data[off+7] << 24);
            // 565 unpack
            function unpack565(v) {
                const r = (v >> 11) & 0x1F, g = (v >> 5) & 0x3F, b = v & 0x1F;
                return [(r << 3) | (r >> 2), (g << 2) | (g >> 4), (b << 3) | (b >> 2)];
            }
            const col0 = unpack565(c0);
            const col1 = unpack565(c1);
            const colors = [col0, col1, null, null];
            if (c0 > c1) {
                colors[2] = [Math.round((2*col0[0]+col1[0])/3), Math.round((2*col0[1]+col1[1])/3), Math.round((2*col0[2]+col1[2])/3)];
                colors[3] = [Math.round((col0[0]+2*col1[0])/3), Math.round((col0[1]+2*col1[1])/3), Math.round((col0[2]+2*col1[2])/3)];
            } else {
                colors[2] = [Math.round((col0[0]+col1[0])/2), Math.round((col0[1]+col1[1])/2), Math.round((col0[2]+col1[2])/2)];
                colors[3] = [0,0,0];
            }
            for (let py = 0; py < 4; py++) {
                for (let px = 0; px < 4; px++) {
                    const x = bx*4 + px, y = by*4 + py;
                    if (x >= width || y >= height) continue;
                    const idx = (bits >> ((py*4+px)*2)) & 0x3;
                    const c = colors[idx];
                    const alpha = (c0 <= c1 && idx === 3) ? 0 : 255;
                    const i = (y*width + x)*4;
                    out[i] = c[0]; out[i+1] = c[1]; out[i+2] = c[2]; out[i+3] = alpha;
                }
            }
        }
    }
    return out;
}

function decodePixelData(data, format, width, height) {
    const pf = parsePtexFormat(format);
    if (pf.width > 0 && pf.height > 0) { width = pf.width; height = pf.height; }
    if (width === 0 || height === 0) { width = 64; height = 64; }
    
    // Infer dimensions from data size if still unknown
    if (data.length > 0 && width * height === 0) {
        const pixels = data.length;
        if (pixels === 64 * 64) { width = 64; height = 64; }
        else if (pixels === 128 * 128 * 2) { width = 128; height = 128; }
        else if (pixels === 128 * 128 * 4) { width = 128; height = 128; }
        else if (pixels === 128 * 128) { width = 128; height = 128; }
        else if (pixels === 64 * 64 * 2) { width = 64; height = 64; }
        else if (pixels === 64 * 64 * 4) { width = 64; height = 64; }
        else if (pixels === 32 * 32 * 4) { width = 32; height = 32; }
        else if (pixels === 32 * 32 * 2) { width = 32; height = 32; }
        else if (pixels === 32 * 32) { width = 32; height = 32; }
        else if (pixels === 16 * 16 * 4) { width = 16; height = 16; }
        else if (pixels === 16 * 16 * 2) { width = 16; height = 16; }
        else if (pixels === 16 * 16) { width = 16; height = 16; }
    }
    
    // Infer from data size vs format
    const pf2 = pf.pixelFormat;
    switch (pf2) {
        case GU_PSM.T4: if (width * height / 2 !== data.length) { /* try to infer */ } break;
        case GU_PSM.T8: if (width * height !== data.length) { /* try to infer */ } break;
        case GU_PSM.T16: if (width * height * 2 !== data.length) { /* try to infer */ } break;
        case GU_PSM.T32: if (width * height * 4 !== data.length) { /* try to infer */ } break;
    }
    
    switch (pf2) {
        case GU_PSM.T4: return decodeT4(data, width, height);
        case GU_PSM.T8: return decodeT8(data, width, height);
        case GU_PSM.T16: return decodeT16(data, width, height);
        case GU_PSM.T32: return decodeT32(data, width, height);
        case 4: return decodeDXT1(data, width, height); // DXT1
        default:
            // Try to infer from data size
            if (data.length === width * height * 4) return decodeT32(data, width, height);
            if (data.length === width * height * 2) return decodeT16(data, width, height);
            if (data.length === width * height) return decodeT8(data, width, height);
            if (data.length === width * height / 2) return decodeT4(data, width, height);
            return decodeT8(data, width, height);
    }
}

function parsePtex(data) {
    const magic = data.subarray(0, 4).toString('ascii');
    if (magic !== 'PTEX') throw new Error('Not a PTEX file');
    const payloadSize = data.readUInt32LE(4);
    const flags = data.readUInt32LE(8);
    const reserved = data.readUInt32LE(12);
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
            // Try dataOffset from descriptor; if 0/empty, fall back to computed offset
            let absOffset = desc.dataOffset;
            let dataSize = desc.dataSize;
            if (absOffset === 0 || dataSize === 0) {
                // Fallback: pixel data typically starts at 0x50 or after descriptor array
                absOffset = 0x50;
                // If file is small, maybe at end of descriptors
                if (absOffset >= data.length) {
                    absOffset = 0x10 + parsed.descriptors.length * 16;
                }
                // Try to compute size from file end
                if (dataSize === 0) {
                    dataSize = data.length - absOffset;
                }
            }
            const pixelData = data.subarray(absOffset, absOffset + dataSize);
            
            if (pixelData.length === 0) {
                console.log(`  Texture ${i}: empty data (offset=${absOffset}, size=${dataSize}), skipping`);
                continue;
            }
            
            try {
                let width = 64, height = 64;
                const pf = parsePtexFormat(desc.format);
                if (pf.width > 0 && pf.height > 0) { width = pf.width; height = pf.height; }
                
                const rgba = decodePixelData(pixelData, desc.format, width, height);
                
                const pngPath = path.join(outSubdir, `texture_${i}_fmt0x${desc.format.toString(16).padStart(8,'0')}.png`);
                writePNG(rgba, width, height, pngPath);
                
                results.push({ index: i, width, height, format: desc.format, formatName: getPixelFormatName(pf.pixelFormat), pngFile: path.basename(pngPath) });
                console.log(`  Texture ${i}: ${width}x${height} fmt=${getPixelFormatName(pf.pixelFormat)} -> ${path.basename(pngPath)}`);
            } catch (e) {
                console.error(`  Texture ${i} decode failed:`, e.message);
                results.push({ index: i, error: e.message });
            }
        }
        
        fs.writeFileSync(path.join(outSubdir, 'descriptor.json'), JSON.stringify({
            source: filePath, payloadSize: parsed.payloadSize, flags: parsed.flags, reserved: parsed.reserved, textures: results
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
    
    const files = fs.readdirSync(inputDir).filter(f => f.endsWith('.ptex')).map(f => path.join(inputDir, f));
    console.log(`Found ${files.length} PTEX files`);
    
    let success = 0, failed = 0;
    for (const filePath of files) {
        const result = await processPtexFile(filePath, outputDir);
        if (result.success) success++; else { failed++; console.error(`FAILED: ${path.basename(filePath)} - ${result.error}`); }
        if ((success + failed) % 50 === 0) console.log(`Progress: ${success} success, ${failed} failed`);
    }
    console.log(`\nDone: ${success} success, ${failed} failed`);
}

main().catch(console.error);