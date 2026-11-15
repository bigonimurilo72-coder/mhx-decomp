#!/usr/bin/env node
// Convert RIFF/ATRAC3+ audio files to standard PCM WAV using ffmpeg

import fs from 'node:fs';
import path from 'node:path';
import { spawn } from 'node:child_process';

const FFMPEG_PATH = 'C:\\Program Files\\Krita (x64)\\bin\\ffmpeg.exe';

function parseArgs(argv) {
    const args = { input: 'port/assets/decoded', out: 'port/assets/audio', verbose: false };
    for (let i = 0; i < argv.length; i++) {
        const a = argv[i];
        if (a === '--input') args.input = argv[++i];
        else if (a === '--out') args.out = argv[++i];
        else if (a === '-v' || a === '--verbose') args.verbose = true;
    }
    return args;
}

function convertFile(inputPath, outputPath, verbose) {
    return new Promise((resolve, reject) => {
        const args = [
            '-v', verbose ? 'info' : 'error',
            '-i', inputPath,
            '-c:a', 'pcm_s16le',
            '-ar', '44100',
            '-ac', '2',
            '-y', outputPath
        ];
        
        const proc = spawn(FFMPEG_PATH, args);
        let stderr = '';
        
        proc.stderr.on('data', (data) => {
            stderr += data.toString();
        });
        
        proc.on('close', (code) => {
            if (code === 0) {
                resolve({ success: true });
            } else {
                reject(new Error(stderr || `ffmpeg exited with code ${code}`));
            }
        });
        
        proc.on('error', (err) => {
            reject(err);
        });
    });
}

async function main() {
    const args = parseArgs(process.argv.slice(2));
    
    const files = fs.readdirSync(args.input)
        .filter(f => f.endsWith('.wav') || f.endsWith('.riff'))
        .map(f => path.join(args.input, f));
    
    console.log(`Found ${files.length} RIFF/ATRAC3+ files`);
    
    let success = 0;
    let failed = 0;
    const results = [];
    
    // Process in batches of 4 to avoid overwhelming the system
    const batchSize = 4;
    for (let i = 0; i < files.length; i += batchSize) {
        const batch = files.slice(i, i + batchSize);
        const promises = batch.map(async (filePath) => {
            const baseName = path.basename(filePath, path.extname(filePath));
            const outPath = path.join(args.out, baseName + '.wav');
            
            try {
                if (args.verbose) console.log(`Converting ${baseName}...`);
                await convertFile(filePath, outPath, args.verbose);
                const stats = fs.statSync(outPath);
                results.push({
                    input: filePath,
                    output: outPath,
                    size: stats.size
                });
                if (args.verbose) console.log(`  -> ${outPath} (${stats.size} bytes)`);
                success++;
            } catch (e) {
                console.error(`  FAILED: ${baseName} - ${e.message}`);
                failed++;
            }
        });
        
        await Promise.all(promises);
        console.log(`Progress: ${Math.min(i + batchSize, files.length)}/${files.length}`);
    }
    
    console.log(`\nResults: ${success} converted, ${failed} failed`);
    
    // Write manifest
    const manifestPath = path.join(args.out, 'audio_manifest.json');
    fs.writeFileSync(manifestPath, JSON.stringify({
        generatedBy: 'tools/convert-audio.mjs',
        timestamp: new Date().toISOString(),
        totalInput: files.length,
        success,
        failed,
        results
    }, null, 2));
    console.log(`Manifest written to ${manifestPath}`);
}

main().catch(console.error);