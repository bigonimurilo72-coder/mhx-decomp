import fs from 'node:fs';
const INPUT_DIR = 'port/assets/decoded';

function tryVariant(input, expectedSize, p) {
    const ws = p.ws;
    const window = Buffer.alloc(ws);
    let wp = 0;
    const out = Buffer.alloc(expectedSize);
    let inPos = 0, outPos = 0;
    const maxIter = expectedSize * 4 + 1000;
    let iter = 0;
    while (inPos < input.length && outPos < expectedSize && iter++ < maxIter) {
        const flag = input[inPos++];
        for (let i = 0; i < 8 && outPos < expectedSize; i++) {
            const bit = p.msbFirst ? (7 - i) : i;
            if (inPos >= input.length) return null;
            if ((flag >> bit) & 1) {
                const byte = input[inPos++];
                if (inPos > input.length + 1) return null;
                out[outPos++] = byte;
                window[wp++] = byte;
                wp &= ws - 1;
            } else {
                const bpr = p.bpr;
                if (inPos + bpr > input.length) return null;
                let val = 0;
                for (let j = 0; j < bpr; j++) val |= input[inPos++] << (j * 8);
                const offset = val & ((1 << p.ob) - 1);
                const length = ((val >> p.ob) & ((1 << p.lb) - 1)) + p.lo;
                if (offset === 0 || offset > ws) return null;
                if (length < 2 || length > 4096) return null;
                for (let k = 0; k < length && outPos < expectedSize; k++) {
                    const byte = window[(wp - offset - (p.offAdjust||1)) & (ws - 1)];
                    out[outPos++] = byte;
                    window[wp++] = byte;
                    wp &= ws - 1;
                }
            }
        }
    }
    if (outPos !== expectedSize) return null;
    return out;
}

// grid of params
const grid = [];
for (const ob of [8,9,10,11,12]) {
  for (const lb of [3,4,5]) {
    for (const lo of [2,3,4,5,6]) {
      for (const msbFirst of [false, true]) {
        for (const ws of [0x1000]) {
          for (const bpr of [2,3]) {
            if (ob + lb > bpr * 8) continue;
            for (const adj of [0,1]) {
                grid.push({ ob, lb, lo, msbFirst, ws, bpr, offAdjust: adj, name: `ob${ob}_lb${lb}_lo${lo}_msb${msbFirst}_bpr${bpr}_adj${adj}` });
            }
          }
        }
      }
    }
  }
}

const targetFlag = parseInt(process.argv[2], 16);
const files = fs.readdirSync(INPUT_DIR).filter(f => f.endsWith('.cpk0'));
const group = files.filter(f => {
    const data = fs.readFileSync(INPUT_DIR+'/'+f);
    return data.length>=17 && data[16]===targetFlag;
});
const samples = group.slice(0, 3);
console.log('Flag 0x'+targetFlag.toString(16)+' group size', group.length);

const sampleData = samples.map(f => {
    const data = fs.readFileSync(INPUT_DIR+'/'+f);
    return { f, decompSize: data.readUInt32LE(8), compressed: data.subarray(16) };
});

// For each param, count how many samples achieve EXACT size match
const winning = [];
for (const p of grid) {
    let okCount = 0;
    for (const sd of sampleData) {
        const r = tryVariant(sd.compressed, sd.decompSize, p);
        if (r) okCount++;
    }
    if (okCount >= 3) winning.push({ p, okCount });
}
winning.sort((a,b) => b.okCount - a.okCount);
if (winning.length === 0) console.log('NO size-match winners');
else for (const w of winning.slice(0,10)) console.log(`  ${w.p.name}: ${w.okCount}/${sampleData.length}`);