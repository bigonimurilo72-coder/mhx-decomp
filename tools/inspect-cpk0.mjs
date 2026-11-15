import fs from 'node:fs';
import path from 'node:path';

const decodedDir = 'port/assets/decoded';
const files = fs.readdirSync(decodedDir).filter(f => f.endsWith('.cpk0'));

const checkFlags = ['0xF5', '0xDF', '0xD5', '0xE7', '0xF9', '0xE5', '0x5F', '0x35', '0x55', '0x67', '0xB5', '0xFF', '0xD9', '0x65', '0xFD', '0xE9', '0x95', '0x05', '0xC5', '0xCD'];

for (const flagStr of checkFlags) {
    const flag = parseInt(flagStr, 16);
    const sampleFiles = [];
    for (const file of files) {
        const data = fs.readFileSync(path.join(decodedDir, file));
        if (data.length >= 16 && data.subarray(0,4).toString() === 'CPK0' && data[16] === flag) {
            sampleFiles.push({file, data});
            if (sampleFiles.length >= 2) break;
        }
    }
    if (sampleFiles.length === 0) continue;
    
    console.log('\n=== ' + flagStr + ' ===\n');
    for (const s of sampleFiles) {
        const header = s.data.subarray(0, 16);
        const compSize = header.readUInt32LE(4);
        const decompSize = header.readUInt32LE(8);
        const payload = s.data.subarray(16);
        console.log(s.file + ': compSize=' + compSize + ', decompSize=' + decompSize + ', payloadLen=' + payload.length);
        console.log('  First 32 bytes of payload:', payload.subarray(0, Math.min(32, payload.length)).toString('hex'));
        console.log('  First 32 bytes as chars:', payload.subarray(0, Math.min(32, payload.length)).toString('ascii').replace(/[^\x20-\x7E]/g, '.'));
    }
}