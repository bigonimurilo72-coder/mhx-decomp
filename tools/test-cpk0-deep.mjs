import fs from 'node:fs';
import path from 'node:path';

function lzssDecompress(input, expectedSize, params) {
    const {
        offsetBits = 12,
        lengthBits = 4,
        lengthBias = 3,
        windowSize = 0x1000,
        flagMsbFirst = false,
        matchEncoding = 'std'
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
                const byte = input[inPos++];
                output[outPos++] = byte;
                window[windowPos++] = byte;
                windowPos &= windowSize - 1;
            } else {
                if (inPos + 1 >= input.length) break;
                
                let offset, length;
                
                if (matchEncoding === 'std') {
                    offset = input[inPos] | ((input[inPos + 1] & 0x0F) << 8);
                    length = (input[inPos + 1] >> 4) + lengthBias;
                    inPos += 2;
                } else if (matchEncoding === 'be') {
                    offset = (input[inPos] << 4) | (input[inPos + 1] >> 4);
                    length = (input[inPos + 1] & 0x0F) + lengthBias;
                    inPos += 2;
                } else if (matchEncoding === '11+5') {
                    offset = input[inPos] | ((input[inPos + 1] & 0x07) << 8);
                    length = (input[inPos + 1] >> 3) + lengthBias;
                    inPos += 2;
                } else if (matchEncoding === '10+6') {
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

const decodedDir = 'port/assets/decoded';
const files = fs.readdirSync(decodedDir).filter(f => f.endsWith('.cpk0'));

// Test specific files with different decoders
const testFiles = [
    // 0xF5 files
    'cpk0_0003_001_link_0x00000800_tag0x0000059D_off0x00015C10.cpk0',
    'cpk0_0053_013_link_0x00f93800_tag0x0005068F_off0x000644D0.cpk0',
    // 0xDF files
    'cpk0_0032_011_link_0x00dc7800_tag0xFFFF0042_off0x000001D0.cpk0',
    'cpk0_0034_011_link_0x00dc7800_tag0xFFFF0142_off0x00009B50.cpk0',
    // 0xD5 files
    'cpk0_0002_001_link_0x00000800_tag0x00000597_off0x00011150.cpk0',
    'cpk0_0019_001_link_0x00000800_tag0x00050597_off0x0001A380.cpk0',
    // 0xE7 files
    'cpk0_0017_001_link_0x00000800_tag0x040305C5_off0x00019810.cpk0',
    // 0xFF file (RIFF)
    'cpk0_0026_001_link_0x00000800_tag0x00000012_off0x0002C4D0.cpk0',
    'cpk0_0041_012_link_0x00e7f000_tag0xFFFF0040_off0x000CEC20.cpk0',
];

const decoders = [
    { name: 'std 4KB', params: { offsetBits: 12, lengthBits: 4, lengthBias: 3, windowSize: 0x1000, flagMsbFirst: false, matchEncoding: 'std' } },
    { name: 'std 8KB', params: { offsetBits: 12, lengthBits: 4, lengthBias: 3, windowSize: 0x2000, flagMsbFirst: false, matchEncoding: 'std' } },
    { name: 'beMatch 4KB', params: { offsetBits: 12, lengthBits: 4, lengthBias: 3, windowSize: 0x1000, flagMsbFirst: false, matchEncoding: 'be' } },
    { name: 'beMatch 8KB', params: { offsetBits: 12, lengthBits: 4, lengthBias: 3, windowSize: 0x2000, flagMsbFirst: false, matchEncoding: 'be' } },
    { name: '11+5 4KB', params: { offsetBits: 11, lengthBits: 5, lengthBias: 3, windowSize: 0x1000, flagMsbFirst: false, matchEncoding: '11+5' } },
    { name: '11+5 8KB', params: { offsetBits: 11, lengthBits: 5, lengthBias: 3, windowSize: 0x2000, flagMsbFirst: false, matchEncoding: '11+5' } },
    { name: '10+6 4KB', params: { offsetBits: 10, lengthBits: 6, lengthBias: 3, windowSize: 0x1000, flagMsbFirst: false, matchEncoding: '10+6' } },
];

for (const filename of testFiles) {
    const filePath = path.join(decodedDir, filename);
    if (!fs.existsSync(filePath)) {
        console.log('\n=== ' + filename + ' ===');
        console.log('  FILE NOT FOUND');
        continue;
    }
    
    const data = fs.readFileSync(filePath);
    const header = data.subarray(0, 16);
    const compSize = header.readUInt32LE(4);
    const decompSize = header.readUInt32LE(8);
    const payload = data.subarray(16);
    const flag = data[16];
    
    console.log('\n=== ' + filename + ' ===');
    console.log('  Flag: 0x' + flag.toString(16).toUpperCase().padStart(2,'0') + ', compSize=' + compSize + ', decompSize=' + decompSize);
    
    for (const dec of decoders) {
        const result = lzssDecompress(payload, decompSize, dec.params);
        const valid = result.length === decompSize;
        const magic = result.length >= 4 ? result.subarray(0, 4).toString() : 'N/A';
        const firstBytes = result.length >= 16 ? result.subarray(0, 16).toString('hex') : result.toString('hex');
        
        console.log('  ' + dec.name + ': valid=' + valid + ', magic=' + magic + ', first16=' + firstBytes);
    }
}