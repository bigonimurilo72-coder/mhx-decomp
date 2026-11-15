import fs from 'node:fs';
import path from 'node:path';

// PTEX format analysis
// The PTEX header is more complex than expected. Let me analyze all files.

const decodedDir = 'port/assets/decoded';
const files = fs.readdirSync(decodedDir).filter(f => f.endsWith('.ptex') && !f.includes('_be'));

// For each file, try to figure out the header structure
// Hypothesis: 16-byte header, then texture data
// Or: variable header

// Let's look at the "known" PTEX files (the ones with W/H at 0x10/0x14)
// and the "unknown" ones

const known = [];
const unknown = [];

for (const file of files) {
    const data = fs.readFileSync(path.join(decodedDir, file));
    if (data.length < 32) continue;
    
    const w = data.readUInt32LE(0x10);
    const h = data.readUInt32LE(0x14);
    
    if (w > 0 && w <= 1024 && h > 0 && h <= 1024) {
        known.push({ file, data, w, h });
    } else {
        unknown.push({ file, data });
    }
}

console.log('Known PTEX files (W/H at 0x10/0x14):', known.length);
console.log('Unknown PTEX files:', unknown.length);

// For known files, figure out the pixel data layout
console.log('\n=== Known PTEX pixel data analysis ===');
for (const k of known.slice(0, 5)) {
    const pixels = k.w * k.h;
    const dataAfterHeader = k.data.length - 0x30; // 0x30 byte header
    
    // Try different bpp values
    for (const bpp of [1, 2, 3, 4, 5, 6, 7, 8]) {
        const expected = pixels * bpp;
        if (expected === dataAfterHeader) {
            console.log(k.file.split('_')[1] + ': ' + k.w + 'x' + k.h + ' bpp=' + bpp + ' exact match');
        } else if (Math.abs(expected - dataAfterHeader) / dataAfterHeader < 0.05) {
            console.log(k.file.split('_')[1] + ': ' + k.w + 'x' + k.h + ' bpp=' + bpp + ' close (' + expected + ' vs ' + dataAfterHeader + ')');
        }
    }
}

// For unknown files, try to find plausible dimensions
console.log('\n=== Unknown PTEX dimension search ===');
const dimResults = [];
for (const u of unknown.slice(0, 20)) {
    const data = u.data;
    const size = data.length;
    
    // Try all possible header sizes
    for (let headerSize = 8; headerSize <= 128; headerSize += 8) {
        const dataAfter = size - headerSize;
        
        // Try to find w * h that matches dataAfter
        for (let w = 1; w <= 512; w++) {
            for (let h = 1; h <= 512; h++) {
                const pixels = w * h;
                for (const bpp of [1, 2, 4, 8]) {
                    const expected = pixels * bpp;
                    if (expected === dataAfter) {
                        dimResults.push({
                            file: u.file,
                            headerSize,
                            w, h, bpp,
                            total: expected
                        });
                        break;
                    }
                }
            }
        }
    }
}

if (dimResults.length > 0) {
    console.log('Found ' + dimResults.length + ' possible dimension matches:');
    for (const r of dimResults.slice(0, 20)) {
        console.log('  ' + r.file.split('_')[1] + ': header=' + r.headerSize + ' W=' + r.w + ' H=' + r.h + ' bpp=' + r.bpp);
    }
} else {
    console.log('No exact dimension matches found for first 20 unknown files');
    
    // Try a different approach: look for common width/height in the header
    // Maybe the header stores W/H at different offsets
    console.log('\n=== Header field analysis ===');
    for (const u of unknown.slice(0, 5)) {
        const data = u.data;
        console.log('\n' + u.file + ' (size=' + data.length + '):');
        for (let off = 0; off < Math.min(64, data.length); off += 4) {
            const val = data.readUInt32LE(off);
            if (val > 0 && val < 2048) {
                console.log('  off 0x' + off.toString(16).padStart(2,'0') + ': ' + val + ' (0x' + val.toString(16) + ')');
            }
        }
    }
}