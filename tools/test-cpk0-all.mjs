import fs from 'node:fs';
import path from 'node:path';

// Try std decompressor on ALL files (not just 0x7F/0xBF)
function lzssDecompressStd(input, expectedSize) {
    const windowSize = 0x1000;
    const window = Buffer.alloc(windowSize);
    let windowPos = 0;
    let output = Buffer.alloc(expectedSize);
    let inPos = 0;
    let outPos = 0;

    while (inPos < input.length && outPos < expectedSize) {
        const flag = input[inPos++];
        
        for (let bit = 0; bit < 8 && outPos < expectedSize; bit++) {
            if (inPos >= input.length) break;
            
            if ((flag >> bit) & 1) {
                // Literal byte
                const byte = input[inPos++];
                output[outPos++] = byte;
                window[windowPos++] = byte;
                windowPos &= windowSize - 1;
            } else {
                // Match
                if (inPos + 1 >= input.length) break;
                const offset = input[inPos] | ((input[inPos + 1] & 0x0F) << 8);
                const length = (input[inPos + 1] >> 4) + 3;
                inPos += 2;
                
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

// Test all non-std variants
const nonStdFlags = new Set([0x7F, 0xBF]);
let stdWorked = 0;
let stdFailed = 0;
const stdWorkedFlags = {};
const stdFailedFlags = {};

// Also try 8KB window
function lzssDecompress8K(input, expectedSize) {
    const windowSize = 0x2000;
    const window = Buffer.alloc(windowSize);
    let windowPos = 0;
    let output = Buffer.alloc(expectedSize);
    let inPos = 0;
    let outPos = 0;

    while (inPos < input.length && outPos < expectedSize) {
        const flag = input[inPos++];
        
        for (let bit = 0; bit < 8 && outPos < expectedSize; bit++) {
            if (inPos >= input.length) break;
            
            if ((flag >> bit) & 1) {
                const byte = input[inPos++];
                output[outPos++] = byte;
                window[windowPos++] = byte;
                windowPos &= windowSize - 1;
            } else {
                if (inPos + 1 >= input.length) break;
                const offset = input[inPos] | ((input[inPos + 1] & 0x0F) << 8);
                const length = (input[inPos + 1] >> 4) + 3;
                inPos += 2;
                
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

for (const file of files) {
    const data = fs.readFileSync(path.join(decodedDir, file));
    if (data.length < 16 || data.subarray(0, 4).toString() !== 'CPK0') continue;
    
    const flag = data[16];
    if (nonStdFlags.has(flag)) continue;
    
    const header = data.subarray(0, 16);
    const decompSize = header.readUInt32LE(8);
    const payload = data.subarray(16);
    
    const flagHex = '0x' + flag.toString(16).toUpperCase().padStart(2, '0');
    
    // Try 4KB std
    const result4k = lzssDecompressStd(payload, decompSize);
    if (result4k.length === decompSize) {
        stdWorked++;
        stdWorkedFlags[flagHex] = (stdWorkedFlags[flagHex] || 0) + 1;
        continue;
    }
    
    // Try 8KB
    const result8k = lzssDecompress8K(payload, decompSize);
    if (result8k.length === decompSize) {
        stdWorked++;
        stdWorkedFlags[flagHex + ' (8K)'] = (stdWorkedFlags[flagHex + ' (8K)'] || 0) + 1;
        continue;
    }
    
    stdFailed++;
    stdFailedFlags[flagHex] = (stdFailedFlags[flagHex] || 0) + 1;
}

console.log('Total non-std files:', stdWorked + stdFailed);
console.log('Std 4KB/8KB worked:', stdWorked);
console.log('Std failed:', stdFailed);
console.log('\nStd worked by flag:');
Object.entries(stdWorkedFlags).sort((a,b) => b[1] - a[1]).forEach(([f, c]) => console.log('  ' + f + ': ' + c));
console.log('\nStd failed by flag:');
Object.entries(stdFailedFlags).sort((a,b) => b[1] - a[1]).forEach(([f, c]) => console.log('  ' + f + ': ' + c));
