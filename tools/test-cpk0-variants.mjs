import fs from 'node:fs';
import path from 'node:path';

// LZSS decompressor with configurable parameters
function lzssDecompress(input, expectedSize, params) {
    const {
        offsetBits = 12,
        lengthBits = 4,
        lengthBias = 3,
        windowSize = 0x1000,
        flagMsbFirst = false,
        initialWindowPos = 0
    } = params;

    const maxOffset = (1 << offsetBits) - 1;
    const maxLength = (1 << lengthBits) - 1 + lengthBias;
    
    const window = Buffer.alloc(windowSize);
    let windowPos = initialWindowPos % windowSize;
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
                // Match: read offset and length
                if (inPos + 1 >= input.length) break;
                
                // Try different encodings
                let offset, length;
                
                if (offsetBits === 12 && lengthBits === 4) {
                    // Standard: 12-bit offset + 4-bit length in 2 bytes (LSB first)
                    offset = input[inPos] | ((input[inPos + 1] & 0x0F) << 8);
                    length = (input[inPos + 1] >> 4) + lengthBias;
                    inPos += 2;
                } else if (offsetBits === 11 && lengthBits === 5) {
                    // 11-bit offset + 5-bit length
                    offset = input[inPos] | ((input[inPos + 1] & 0x07) << 8);
                    length = (input[inPos + 1] >> 3) + lengthBias;
                    inPos += 2;
                } else if (offsetBits === 10 && lengthBits === 6) {
                    // 10-bit offset + 6-bit length
                    offset = input[inPos] | ((input[inPos + 1] & 0x03) << 8);
                    length = (input[inPos + 1] >> 2) + lengthBias;
                    inPos += 2;
                } else if (offsetBits === 12 && lengthBits === 4 && flagMsbFirst) {
                    // Standard but MSB-first flag bits
                    offset = input[inPos] | ((input[inPos + 1] & 0x0F) << 8);
                    length = (input[inPos + 1] >> 4) + lengthBias;
                    inPos += 2;
                } else {
                    // Default to standard
                    offset = input[inPos] | ((input[inPos + 1] & 0x0F) << 8);
                    length = (input[inPos + 1] >> 4) + lengthBias;
                    inPos += 2;
                }
                
                if (offset > maxOffset) {
                    // Invalid offset
                    return null;
                }
                
                if (offset === 0 && length === lengthBias) {
                    // End marker in some variants
                    return output.subarray(0, outPos);
                }
                
                // Copy from window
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

// Test parameter sets
const paramSets = [
    { name: 'std (12+4, +3, 4KB, LSB)', offsetBits: 12, lengthBits: 4, lengthBias: 3, windowSize: 0x1000, flagMsbFirst: false },
    { name: 'std MSB (12+4, +3, 4KB, MSB)', offsetBits: 12, lengthBits: 4, lengthBias: 3, windowSize: 0x1000, flagMsbFirst: true },
    { name: '11+5, +3, 4KB, LSB', offsetBits: 11, lengthBits: 5, lengthBias: 3, windowSize: 0x1000, flagMsbFirst: false },
    { name: '11+5, +3, 4KB, MSB', offsetBits: 11, lengthBits: 5, lengthBias: 3, windowSize: 0x1000, flagMsbFirst: true },
    { name: '10+6, +3, 4KB, LSB', offsetBits: 10, lengthBits: 6, lengthBias: 3, windowSize: 0x1000, flagMsbFirst: false },
    { name: '10+6, +3, 4KB, MSB', offsetBits: 10, lengthBits: 6, lengthBias: 3, windowSize: 0x1000, flagMsbFirst: true },
    { name: '12+4, +2, 4KB, LSB', offsetBits: 12, lengthBits: 4, lengthBias: 2, windowSize: 0x1000, flagMsbFirst: false },
    { name: '12+4, +2, 4KB, MSB', offsetBits: 12, lengthBits: 4, lengthBias: 2, windowSize: 0x1000, flagMsbFirst: true },
    { name: '11+5, +2, 4KB, LSB', offsetBits: 11, lengthBits: 5, lengthBias: 2, windowSize: 0x1000, flagMsbFirst: false },
    { name: '11+5, +2, 4KB, MSB', offsetBits: 11, lengthBits: 5, lengthBias: 2, windowSize: 0x1000, flagMsbFirst: true },
    { name: 'std 8KB', offsetBits: 12, lengthBits: 4, lengthBias: 3, windowSize: 0x2000, flagMsbFirst: false },
    { name: 'std 8KB MSB', offsetBits: 12, lengthBits: 4, lengthBias: 3, windowSize: 0x2000, flagMsbFirst: true },
    { name: '11+5 8KB', offsetBits: 11, lengthBits: 5, lengthBias: 3, windowSize: 0x2000, flagMsbFirst: false },
    { name: '11+5 8KB MSB', offsetBits: 11, lengthBits: 5, lengthBias: 3, windowSize: 0x2000, flagMsbFirst: true },
    { name: '12+4, +1, 4KB, LSB', offsetBits: 12, lengthBits: 4, lengthBias: 1, windowSize: 0x1000, flagMsbFirst: false },
    { name: '12+4, +1, 4KB, MSB', offsetBits: 12, lengthBits: 4, lengthBias: 1, windowSize: 0x1000, flagMsbFirst: true },
];

const decodedDir = 'port/assets/decoded';
const files = fs.readdirSync(decodedDir).filter(f => f.endsWith('.cpk0'));

console.log(`Testing ${files.length} CPK0 files against ${paramSets.length} parameter sets...\n`);

// Sample first few files of each variant for testing
const variantSamples = {};
for (const file of files) {
    const data = fs.readFileSync(path.join(decodedDir, file));
    if (data.length >= 16 && data.subarray(0,4).toString() === 'CPK0') {
        const flag = data[16];
        if (!variantSamples[flag]) {
            variantSamples[flag] = [];
        }
        if (variantSamples[flag].length < 3) {
            variantSamples[flag].push({ file, data });
        }
    }
}

for (const [flag, samples] of Object.entries(variantSamples)) {
    console.log(`\n=== Flag 0x${parseInt(flag).toString(16).toUpperCase().padStart(2,'0')} (${samples.length} samples) ===`);
    
    for (const params of paramSets) {
        let successCount = 0;
        for (const sample of samples) {
            const header = sample.data.subarray(0, 16);
            const compSize = header.readUInt32LE(4);
            const decompSize = header.readUInt32LE(8);
            const payload = sample.data.subarray(16);
            
            const result = lzssDecompress(payload, decompSize, params);
            if (result && result.length === decompSize) {
                // Check for PTEX magic
                if (result.subarray(0, 4).toString() === 'PTEX') {
                    successCount++;
                }
            }
        }
        if (successCount > 0) {
            console.log(`  ✓ ${params.name}: ${successCount}/${samples.length} samples have PTEX magic`);
        }
    }
}

console.log('\n=== Summary ===');
console.log('Parameter sets that work for specific flag bytes:');

// Test all files for the promising parameter sets
const promisingParams = [
    { name: 'std (12+4, +3, 4KB, LSB)', offsetBits: 12, lengthBits: 4, lengthBias: 3, windowSize: 0x1000, flagMsbFirst: false },
    { name: 'std MSB (12+4, +3, 4KB, MSB)', offsetBits: 12, lengthBits: 4, lengthBias: 3, windowSize: 0x1000, flagMsbFirst: true },
    { name: '11+5, +3, 4KB, LSB', offsetBits: 11, lengthBits: 5, lengthBias: 3, windowSize: 0x1000, flagMsbFirst: false },
    { name: '11+5, +3, 4KB, MSB', offsetBits: 11, lengthBits: 5, lengthBias: 3, windowSize: 0x1000, flagMsbFirst: true },
    { name: 'std 8KB', offsetBits: 12, lengthBits: 4, lengthBias: 3, windowSize: 0x2000, flagMsbFirst: false },
];

for (const params of promisingParams) {
    let totalPtex = 0;
    let totalValid = 0;
    const flagsWorked = [];
    
    for (const [flag, samples] of Object.entries(variantSamples)) {
        let flagSuccess = 0;
        for (const sample of samples) {
            const header = sample.data.subarray(0, 16);
            const compSize = header.readUInt32LE(4);
            const decompSize = header.readUInt32LE(8);
            const payload = sample.data.subarray(16);
            
            const result = lzssDecompress(payload, decompSize, params);
            if (result && result.length === decompSize && result.subarray(0, 4).toString() === 'PTEX') {
                flagSuccess++;
            }
        }
        if (flagSuccess > 0) {
            flagsWorked.push(`0x${parseInt(flag).toString(16).toUpperCase().padStart(2,'0')}(${flagSuccess})`);
            totalPtex += flagSuccess;
            totalValid += samples.length;
        }
    }
    if (totalPtex > 0) {
        console.log(`  ${params.name}: ${totalPtex}/${totalValid} samples -> flags: ${flagsWorked.join(', ')}`);
    }
}