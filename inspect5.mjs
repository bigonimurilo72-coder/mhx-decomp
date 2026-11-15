import fs from 'node:fs';
const data = fs.readFileSync('port/assets/decoded/cpk0_0004_001_link_0x00000800_tag0x00040585_off0x00015EE0.ptex');
console.log('size', data.length);
console.log('bytes 0x00-0x60:', data.subarray(0,0x60).toString('hex'));
console.log('bytes at 0x50:', data.subarray(0x50,0x60).toString('hex'));