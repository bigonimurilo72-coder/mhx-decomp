import fs from 'node:fs';
import path from 'node:path';

// PSP PTEX texture format analysis
// Based on PSP texture format documentation:
// PTEX header:
//   +0x00: "PTEX" magic
//   +0x04: u32 total size
//   +0x08: u32 reserved (0)
//   +0x0C: u32 reserved (0)
//   +0x10: u32 width
//   +0x14: u32 height
//   +0x18: u32 format (RGBA8, RGB565, A8, etc.)
//   +0x1C: u32 mip level
//   +0x20: u32 pixel data offset
//   +0x24: u32 reserved
//   +0x28: u32 reserved
//   +0x2C: u32 reserved
//   +0x30: ... texture data

const decodedDir = 'port/assets/decoded';
const files = fs.readdirSync(decodedDir).filter(f => f.endsWith('.ptex') && !f.includes('_be'));

// Analyze all PTEX files
const stats = {
    total: files.length,
    withValidDims: 0,
    formatCounts: {},
    sizeCounts: {}
};

for (const file of files) {
    const data = fs.readFileSync(path.join(decodedDir, file));
    if (data.length < 32) continue;
    
    // Try to find width/height at various offsets
    // Common PSP texture header offsets
    let width, height, format, dataOffset;
    
    // Check offset 0x10/0x14 (common PSP texture layout)
    const w10 = data.readUInt32LE(0x10);
    const h14 = data.readUInt32LE(0x14);
    const f18 = data.readUInt32LE(0x18);
    
    // Check if these look like valid dimensions
    if (w10 > 0 && w10 <= 1024 && h14 > 0 && h14 <= 1024) {
        width = w10;
        height = h14;
        format = f18;
        stats.withValidDims++;
        
        // Count format codes
        const fmtKey = '0x' + format.toString(16);
        stats.formatCounts[fmtKey] = (stats.formatCounts[fmtKey] || 0) + 1;
        
        // Calculate expected pixel data size
        const pixelFormats = {
            0: 4,  // RGBA8
            1: 2,  // RGB565
            2: 1,  // A8
            3: 2,  // RGBA4444
            4: 2,  // RGB5A1
            5: 1,  // A4
            6: 2,  // YUV?
        };
        const bytesPerPixel = pixelFormats[format] || 0;
        if (bytesPerPixel > 0) {
            const expectedPixels = width * height * bytesPerPixel;
            const actualData = data.length - 0x30; // Assume 0x30 byte header
            const sizeKey = expectedPixels + '/' + actualData;
            stats.sizeCounts[sizeKey] = (stats.sizeCounts[sizeKey] || 0) + 1;
        }
    }
}

console.log('Total PTEX files:', stats.total);
console.log('Files with valid W/H at 0x10/0x14:', stats.withValidDims);
console.log('\nFormat code distribution:');
Object.entries(stats.formatCounts).sort((a,b) => b[1] - a[1]).forEach(([fmt, count]) => {
    console.log('  ' + fmt + ': ' + count);
});
console.log('\nPixel size distribution (expected/actual):');
Object.entries(stats.sizeCounts).sort((a,b) => b[1] - a[1]).slice(0, 20).forEach(([size, count]) => {
    console.log('  ' + size + ': ' + count);
});