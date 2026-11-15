import fs from 'node:fs';
const data = fs.readFileSync('port/assets/decoded/ptex_0001_017_link_0x03518000_tag0x048B04A3_off0x00166D90.ptex');
console.log('size', data.length);
console.log('magic', data.subarray(0,4).toString('ascii'));