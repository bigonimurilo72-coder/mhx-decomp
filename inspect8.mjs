import fs from 'node:fs';
const dir = 'port/assets/decoded';
const files = fs.readdirSync(dir).filter(f => f.endsWith('.cpk0'));
let cnt = 0;
for (const f of files) {
    const data = fs.readFileSync(dir+'/'+f);
    if (data.length < 17 || data[16] !== 0xFD) continue;
    if (cnt < 2) {
        console.log(f);
        console.log('  compSize', data.readUInt32LE(4), 'decompSize', data.readUInt32LE(8));
        console.log('  first 32 bytes:', data.subarray(16, 48).toString('hex'));
    }
    cnt++;
}
console.log('total 0xFD:', cnt);