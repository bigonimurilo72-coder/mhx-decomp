import fs from 'node:fs';
const dir = 'port/assets/decoded';
const files = fs.readdirSync(dir).filter(f => f.startsWith('ptex_'));
for (const f of files.slice(0,3)) {
    const data = fs.readFileSync(dir+'/'+f);
    console.log(f);
    let off = 0x10;
    while (off < 0x50) {
        const a = data.readUInt32LE(off);
        const b = data.readUInt32LE(off+4);
        const c = data.readUInt32LE(off+8);
        const d = data.readUInt32LE(off+12);
        if (a===0 && b===0 && c===0 && d===0) break;
        console.log('   desc: off='+a+' size='+b+' fmt=0x'+c.toString(16).padStart(8,'0')+' idx='+d);
        off += 16;
    }
}