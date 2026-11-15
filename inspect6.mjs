import fs from 'node:fs';
const data = fs.readFileSync('port/assets/decoded/cpk0_0004_001_link_0x00000800_tag0x00040585_off0x00015EE0.ptex');
console.log('size', data.length);
for (let i=0x18; i<0x100; i++) {
    if (data[i] !== 0) {
        console.log('nonzero at 0x'+i.toString(16)+': 0x'+data[i].toString(16));
    }
}