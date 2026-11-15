#!/usr/bin/env node
// PNG encoder using Node.js built-in zlib
// No external dependencies

import fs from 'node:fs';
import zlib from 'node:zlib';

function crc32(buf) {
    let crc = 0xFFFFFFFF;
    for (let i = 0; i < buf.length; i++) {
        crc ^= buf[i];
        for (let j = 0; j < 8; j++) {
            crc = (crc >>> 1) ^ (crc & 1 ? 0xEDB88320 : 0);
        }
    }
    return (crc ^ 0xFFFFFFFF) >>> 0;
}

function writePNG(rgbaData, width, height, outputPath) {
    // PNG signature
    const signature = Buffer.from([0x89, 0x50, 0x4E, 0x47, 0x0D, 0x0A, 0x1A, 0x0A]);
    
    // IHDR chunk
    const ihdr = Buffer.alloc(13);
    ihdr.writeUInt32BE(width, 0);
    ihdr.writeUInt32BE(height, 4);
    ihdr[8] = 8;  // bit depth
    ihdr[9] = 6;  // color type: RGBA
    ihdr[10] = 0; // compression: deflate
    ihdr[11] = 0; // filter: adaptive
    ihdr[12] = 0; // interlace: none
    
    const ihdrChunk = createChunk('IHDR', ihdr);
    
    // IDAT chunk: deflate compressed image data
    // Each scanline: filter byte (0) + RGBA pixels
    const scanlines = [];
    for (let y = 0; y < height; y++) {
        const scanline = Buffer.alloc(1 + width * 4);
        scanline[0] = 0; // no filter
        for (let x = 0; x < width; x++) {
            const idx = (y * width + x) * 4;
            scanline[1 + x * 4 + 0] = rgbaData[idx + 0];
            scanline[1 + x * 4 + 1] = rgbaData[idx + 1];
            scanline[1 + x * 4 + 2] = rgbaData[idx + 2];
            scanline[1 + x * 4 + 3] = rgbaData[idx + 3];
        }
        scanlines.push(scanline);
    }
    
    const imageData = Buffer.concat(scanlines);
    const compressed = zlib.deflateSync(imageData);
    const idatChunk = createChunk('IDAT', compressed);
    
    // IEND chunk
    const iendChunk = createChunk('IEND', Buffer.alloc(0));
    
    // Write file
    const png = Buffer.concat([signature, ihdrChunk, idatChunk, iendChunk]);
    fs.writeFileSync(outputPath, png);
}

function createChunk(type, data) {
    const length = Buffer.alloc(4);
    length.writeUInt32BE(data.length, 0);
    
    const typeBuf = Buffer.from(type, 'ascii');
    const crcData = Buffer.concat([typeBuf, data]);
    const crc = Buffer.alloc(4);
    crc.writeUInt32BE(crc32(crcData), 0);
    
    return Buffer.concat([length, typeBuf, data, crc]);
}

export { writePNG };