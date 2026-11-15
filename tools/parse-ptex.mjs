import fs from 'node:fs';
import path from 'node:path';

// Parse PTEX texture files
// PTEX header structure (based on common PSP texture format):
// Offset 0x00: Magic "PTEX" (4 bytes)
// Offset 0x04: u32 data size (or some descriptor)
// Then texture data follows

const decodedDir = 'port/assets/decoded';
const files = fs.readdirSync(decodedDir).filter(f => f.endsWith('.ptex') && !f.includes('_be'));

// Analyze first few files to understand the format
for (let i = 0; i < Math.min(5, files.length); i++) {
    const data = fs.readFileSync(path.join(decodedDir, files[i]));
    console.log('\n=== ' + files[i] + ' (' + data.length + ' bytes) ===');
    
    // Print first 128 bytes
    const header = data.subarray(0, Math.min(128, data.length));
    for (let off = 0; off < header.length; off += 16) {
        const hex = header.subarray(off, off + 16).toString('hex').replace(/(.{2})/g, '$1 ').trim();
        const ascii = header.subarray(off, off + 16).toString('ascii').replace(/[^\x20-\x7E]/g, '.');
        console.log('  ' + off.toString(16).padStart(4, '0') + '  ' + hex + '  ' + ascii);
    }
    
    // Look for common PTEX fields
    const magic = data.subarray(0, 4).toString('ascii');
    const field1 = data.readUInt32LE(4);
    const field2 = data.readUInt32LE(8);
    const field3 = data.readUInt32LE(12);
    const field4 = data.readUInt32LE(16);
    
    console.log('  Magic:', magic, '| field1:', field1, '| field2:', field2, '| field3:', field3, '| field4:', field4);
    
    // Check if field2 or field3 could be width/height
    if (field2 > 0 && field2 < 1024 && field3 > 0 && field3 < 1024) {
        console.log('  Possible W/H:', field2, 'x', field3);
    }
}

// Analyze PTEX format codes
console.log('\n=== PTEX format code analysis ===');
const formatCodes = {};
for (const file of files) {
    const data = fs.readFileSync(path.join(decodedDir, file));
    if (data.length < 16) continue;
    // Try different positions for format code
    const f4 = data.readUInt32LE(12);
    const f8 = data.readUInt32LE(8);
    const f16 = data.readUInt32LE(16);
    
    // Check if any of these look like a format code
    // Common PSP texture formats: 0x00 (RGBA8888), 0x01 (RGB565), 0x02 (A8), etc.
    const candidate = [f4, f8, f16].find(v => v >= 0 && v < 64);
    if (candidate !== undefined) {
        formatCodes[candidate] = (formatCodes[candidate] || 0) + 1;
    }
}
console.log('Format code candidates (at offset 12, 8, or 16):');
Object.entries(formatCodes).sort((a,b) => b[1] - a[1]).forEach(([code, count]) => {
    console.log('  0x' + parseInt(code).toString(16) + ': ' + count);
});