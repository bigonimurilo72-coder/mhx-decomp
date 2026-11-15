import fs from 'node:fs';
import path from 'node:path';

// Look for PTEX format documentation or common PSP texture formats
// The "PTEX" in Mega Man X might be a custom texture container
// Let me look at the first PTEX file's pixel data more carefully

const decodedDir = 'port/assets/decoded';

// Look at the 20 known files - they all have W=48 H=1024 fmt=0x50505
// 48*1024 = 49152 pixels
// File size = 2096 bytes
// 2096 - 48 = 2048 bytes of pixel data (if header is 48 bytes)
// 2048 / 49152 = 0.0417 bytes per pixel - not an integer

// So these 20 files are NOT simple WxH textures
// They might be texture arrays or atlas

// Let me look at a smaller PTEX file
const smallFiles = fs.readdirSync(decodedDir)
    .filter(f => f.endsWith('.ptex') && !f.includes('_be'))
    .map(f => {
        const data = fs.readFileSync(path.join(decodedDir, f));
        return { file: f, size: data.length };
    })
    .sort((a, b) => a.size - b.size);

console.log('Smallest PTEX files:');
for (const f of smallFiles.slice(0, 20)) {
    console.log('  ' + f.file + ': ' + f.size + ' bytes');
}

// Look at the smallest one
const smallest = fs.readFileSync(path.join(decodedDir, smallFiles[0].file));
console.log('\n=== Smallest PTEX: ' + smallFiles[0].file + ' (' + smallest.length + ' bytes) ===');
for (let i = 0; i < smallest.length && i < 128; i += 4) {
    const val = smallest.readUInt32LE(i);
    console.log('  off 0x' + i.toString(16).padStart(4,'0') + ': 0x' + val.toString(16).padStart(8,'0'));
}