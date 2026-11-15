import fs from 'node:fs';
const dir = 'port/assets/decoded';
const files = fs.readdirSync(dir).filter(f => f.endsWith('.ptex'));
let count = 0;
for (const f of files) {
    const data = fs.readFileSync(dir+'/'+f);
    // parse descriptors
    let off = 0x10;
    while (off < 0x100) {
        const a = data.readUInt32LE(off);
        const b = data.readUInt32LE(off+4);
        const c = data.readUInt32LE(off+8);
        const d = data.readUInt32LE(off+12);
        if (a===0 && b===0 && c===0 && d===0) break;
        if (c === 0x00010101) {
            if (count < 5) {
                console.log(f, 'desc off='+a+' size='+b+' fmt=0x'+c.toString(16));
            }
            count++;
        }
        off += 16;
    }
}
console.log('total desc with fmt 0x00010101:', count);