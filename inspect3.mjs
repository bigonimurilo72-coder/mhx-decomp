import fs from 'node:fs';
const data = fs.readFileSync('port/assets/decoded/ptex_0001_017_link_0x03518000_tag0x048B04A3_off0x00166D90.ptex');
console.log('size', data.length);
for (let off = 0x10; off < 0x50; off += 16) {
    const a = data.readUInt32LE(off);
    const b = data.readUInt32LE(off+4);
    const c = data.readUInt32LE(off+8);
    const d = data.readUInt32LE(off+12);
    if (a===0 && b===0 && c===0 && d===0) break;
    console.log('desc: off='+a+' size='+b+' fmt=0x'+c.toString(16).padStart(8,'0')+' idx='+d);
}