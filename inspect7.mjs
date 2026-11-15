import fs from 'node:fs';
const data = fs.readFileSync('port/assets/decoded/ptex_0001_017_link_0x03518000_tag0x048B04A3_off0x00166D90.ptex');
// desc2: off=12368 size=64 fmt=0x00030104
console.log('at 12368:', data.subarray(12368, 12368+64).toString('hex'));
console.log('at 12432:', data.subarray(12432, 12432+64).toString('hex'));