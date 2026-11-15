import fs from 'node:fs';
import path from 'node:path';

// Extended LZSS with more variants
function lzssDecompress(input, expectedSize, params) {
    const {
        offsetBits = 12,
        lengthBits = 4,
        lengthBias = 3,
        windowSize = 0x1000,
        flagMsbFirst = false,
        matchEncoding = 'std' // 'std', 'msb', 'be'
    } = params;

    const window = Buffer.alloc(windowSize);
    let windowPos = 0;
    let output = Buffer.alloc(expectedSize);
    let inPos = 0;
    let outPos = 0;

    while (inPos < input.length && outPos < expectedSize) {
        const flag = input[inPos++];
        
        for (let bit = 0; bit < 8 && outPos < expectedSize; bit++) {
            if (inPos >= input.length) break;
            
            const flagBit = flagMsbFirst ? ((flag >> (7 - bit)) & 1) : ((flag >> bit) & 1);
            
            if (flagBit) {
                // Literal byte
                const byte = input[inPos++];
                output[outPos++] = byte;
                window[windowPos++] = byte;
                windowPos &= windowSize - 1;
            } else {
                // Match
                if (inPos + 1 >= input.length) break;
                
                let offset, length;
                
                if (matchEncoding === 'std') {
                    // 12-bit offset + 4-bit length (LSB first in second byte)
                    offset = input[inPos] | ((input[inPos + 1] & 0x0F) << 8);
                    length = (input[inPos + 1] >> 4) + lengthBias;
                    inPos += 2;
                } else if (matchEncoding === 'msb') {
                    // 12-bit offset in first byte high 4 + second byte, 4-bit length in first byte low 4
                    offset = ((input[inPos] & 0x0F) << 8) | input[inPos + 1];
                    length = (input[inPos] >> 4) + lengthBias;
                    inPos += 2;
                } else if (matchEncoding === 'be') {
                    // Big-endian 16-bit: offset 12 bits, length 4 bits
                    offset = (input[inPos] << 4) | (input[inPos + 1] >> 4);
                    length = (input[inPos + 1] & 0x0F) + lengthBias;
                    inPos += 2;
                } else if (matchEncoding === '11+5') {
                    // 11-bit offset + 5-bit length
                    offset = input[inPos] | ((input[inPos + 1] & 0x07) << 8);
                    length = (input[inPos + 1] >> 3) + lengthBias;
                    inPos += 2;
                } else if (matchEncoding === '10+6') {
                    // 10-bit offset + 6-bit length
                    offset = input[inPos] | ((input[inPos + 1] & 0x03) << 8);
                    length = (input[inPos + 1] >> 2) + lengthBias;
                    inPos += 2;
                } else {
                    offset = input[inPos] | ((input[inPos + 1] & 0x0F) << 8);
                    length = (input[inPos + 1] >> 4) + lengthBias;
                    inPos += 2;
                }
                
                if (offset === 0 && length === lengthBias) {
                    return output.subarray(0, outPos);
                }
                
                for (let i = 0; i < length && outPos < expectedSize; i++) {
                    const srcPos = (windowPos - offset - 1 + windowSize) & (windowSize - 1);
                    const byte = window[srcPos];
                    output[outPos++] = byte;
                    window[windowPos++] = byte;
                    windowPos &= windowSize - 1;
                }
            }
        }
    }
    
    return output.subarray(0, outPos);
}

const paramSets = [
    // Standard variants
    { name: 'std 4KB LSB', offsetBits: 12, lengthBits: 4, lengthBias: 3, windowSize: 0x1000, flagMsbFirst: false, matchEncoding: 'std' },
    { name: 'std 8KB LSB', offsetBits: 12, lengthBits: 4, lengthBias: 3, windowSize: 0x2000, flagMsbFirst: false, matchEncoding: 'std' },
    { name: 'std 4KB MSB', offsetBits: 12, lengthBits: 4, lengthBias: 3, windowSize: 0x1000, flagMsbFirst: true, matchEncoding: 'std' },
    { name: 'std 8KB MSB', offsetBits: 12, lengthBits: 4, lengthBias: 3, windowSize: 0x2000, flagMsbFirst: true, matchEncoding: 'std' },
    
    // MSB match encoding
    { name: 'std 4KB LSB msbMatch', offsetBits: 12, lengthBits: 4, lengthBias: 3, windowSize: 0x1000, flagMsbFirst: false, matchEncoding: 'msb' },
    { name: 'std 8KB LSB msbMatch', offsetBits: 12, lengthBits: 4, lengthBias: 3, windowSize: 0x2000, flagMsbFirst: false, matchEncoding: 'msb' },
    
    // Big-endian match
    { name: 'std 4KB LSB beMatch', offsetBits: 12, lengthBits: 4, lengthBias: 3, windowSize: 0x1000, flagMsbFirst: false, matchEncoding: 'be' },
    { name: 'std 8KB LSB beMatch', offsetBits: 12, lengthBits: 4, lengthBias: 3, windowSize: 0x2000, flagMsbFirst: false, matchEncoding: 'be' },
    
    // 11+5 variants
    { name: '11+5 4KB LSB', offsetBits: 11, lengthBits: 5, lengthBias: 3, windowSize: 0x1000, flagMsbFirst: false, matchEncoding: '11+5' },
    { name: '11+5 8KB LSB', offsetBits: 11, lengthBits: 5, lengthBias: 3, windowSize: 0x2000, flagMsbFirst: false, matchEncoding: '11+5' },
    { name: '11+5 4KB MSB', offsetBits: 11, lengthBits: 5, lengthBias: 3, windowSize: 0x1000, flagMsbFirst: true, matchEncoding: '11+5' },
    { name: '11+5 8KB MSB', offsetBits: 11, lengthBits: 5, lengthBias: 3, windowSize: 0x2000, flagMsbFirst: true, matchEncoding: '11+5' },
    
    // 10+6 variants
    { name: '10+6 4KB LSB', offsetBits: 10, lengthBits: 6, lengthBias: 3, windowSize: 0x1000, flagMsbFirst: false, matchEncoding: '10+6' },
    { name: '10+6 8KB LSB', offsetBits: 10, lengthBits: 6, lengthBias: 3, windowSize: 0x2000, flagMsbFirst: false, matchEncoding: '10+6' },
    
    // Different length bias
    { name: 'std 4KB LSB bias2', offsetBits: 12, lengthBits: 4, lengthBias: 2, windowSize: 0x1000, flagMsbFirst: false, matchEncoding: 'std' },
    { name: 'std 4KB LSB bias1', offsetBits: 12, lengthBits: 4, lengthBias: 1, windowSize: 0x1000, flagMsbFirst: false, matchEncoding: 'std' },
    { name: '11+5 4KB LSB bias2', offsetBits: 11, lengthBits: 5, lengthBias: 2, windowSize: 0x1000, flagMsbFirst: false, matchEncoding: '11+5' },
];

const decodedDir = 'port/assets/decoded';
const files = fs.readdirSync(decodedDir).filter(f => f.endsWith('.cpk0'));

// Group files by flag
const byFlag = {};
for (const file of files) {
    const data = fs.readFileSync(path.join(decodedDir, file));
    if (data.length < 16 || data.subarray(0,4).toString() !== 'CPK0') continue;
    const flag = data[16];
    if (!byFlag[flag]) byFlag[flag] = [];
    byFlag[flag].push({ file, data });
}

// Test each flag's first 5 files against all param sets
const testFlags = Object.keys(byFlag).filter(f => ![0x7F, 0xBF].includes(parseInt(f))).map(f => parseInt(f)).sort((a,b) => byFlag[b].length - byFlag[a].length).slice(0, 10);

console.log('Testing top 10 non-std flags against ' + paramSets.length + ' parameter sets...\n');

for (const flag of testFlags) {
    const flagHex = '0x' + flag.toString(16).toUpperCase().padStart(2,'0');
    const samples = byFlag[flag].slice(0, 5);
    console.log('\n=== ' + flagHex + ' (' + byFlag[flag].length + ' files, ' + samples.length + ' samples) ===');
    
    for (const params of paramSets) {
        let successCount = 0;
        let ptexCount = 0;
        
        for (const sample of samples) {
            const header = sample.data.subarray(0, 16);
            const decompSize = header.readUInt32LE(8);
            const payload = sample.data.subarray(16);
            
            const result = lzssDecompress(payload, decompSize, params);
            if (result && result.length === decompSize) {
                successCount++;
                if (result.subarray(0, 4).toString() === 'PTEX') ptexCount++;
            }
        }
        
        if (ptexCount > 0) {
            console.log('  ✓ ' + params.name + ': ' + successCount + '/' + samples.length + ' valid, ' + ptexCount + ' PTEX');
        } else if (successCount > 0) {
            console.log('  ~ ' + params.name + ': ' + successCount + '/' + samples.length + ' valid, 0 PTEX');
        }
    }
}