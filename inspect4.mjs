import fs from 'node:fs';
const data = fs.readFileSync('port/assets/decoded/cpk0_0004_001_link_0x00000800_tag0x00040585_off0x00015EE0.ptex');
console.log('size', data.length);
console.log('header:', data.subarray(0,0x20).toString('hex'));
for (let off = 0x10; off < 0x50; off += 16) {
    const a = data.readUInt32LE(off);
    const b = data.readUInt32LE(off+4);
    const c = data.readUInt32LE(off+8);
    const d = data.readUInt32LE(off+12);
    console.log('desc @0x'+off.toString(16), 'off='+a, 'size='+b, 'fmt=0x'+c.toString(16).padStart(8,'0'), 'idx='+d);
}
console.log('first nonzero after 0x10:');
for (let i=0x10;i<data.length;i++){ if(data[i]!==0){console.log('at 0x'+i.toString(16), data[i].toString(16)); break;} }