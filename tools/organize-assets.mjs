#!/usr/bin/env node
// Organize all decoded assets into proper directories with a unified manifest

import fs from 'node:fs';
import path from 'node:path';

function parseArgs(argv) {
    const args = { decoded: 'port/assets/decoded', out: 'port/assets', verbose: false };
    for (let i = 0; i < argv.length; i++) {
        const a = argv[i];
        if (a === '--decoded') args.decoded = argv[++i];
        else if (a === '--out') args.out = argv[++i];
        else if (a === '-v' || a === '--verbose') args.verbose = true;
    }
    return args;
}

async function main() {
    const args = parseArgs(process.argv.slice(2));
    const decodedDir = args.decoded;
    const outDir = args.out;
    
    // Create organized directories
    const dirs = ['audio', 'textures', 'raw', 'models'];
    for (const d of dirs) {
        fs.mkdirSync(path.join(outDir, d), { recursive: true });
    }
    
    const manifest = {
        generatedBy: 'tools/organize-assets.mjs',
        timestamp: new Date().toISOString(),
        categories: {
            audio: { count: 0, files: [] },
            textures: { count: 0, files: [] },
            images: { count: 0, files: [] },
            raw: { count: 0, files: [] }
        }
    };
    
    // Copy audio files (already converted)
    const audioDir = path.join(outDir, 'audio');
    if (fs.existsSync(audioDir)) {
        const audioFiles = fs.readdirSync(audioDir).filter(f => f.endsWith('.wav'));
        manifest.categories.audio.count = audioFiles.length;
        manifest.categories.audio.files = audioFiles;
    }
    
    // Copy PNG files
    const pngFiles = fs.readdirSync(decodedDir).filter(f => f.endsWith('.png'));
    for (const f of pngFiles) {
        const src = path.join(decodedDir, f);
        const dst = path.join(outDir, 'textures', f);
        fs.copyFileSync(src, dst);
        manifest.categories.images.files.push(f);
    }
    manifest.categories.images.count = pngFiles.length;
    
    // Count PTEX directories
    const texDir = path.join(outDir, 'textures');
    if (fs.existsSync(texDir)) {
        const dirs = fs.readdirSync(texDir).filter(f => {
            return fs.statSync(path.join(texDir, f)).isDirectory();
        });
        manifest.categories.textures.count = dirs.length;
        manifest.categories.textures.files = dirs;
    }
    
    // Count raw .cpk0 files (remaining undecoded)
    const cpk0Files = fs.readdirSync(decodedDir).filter(f => f.endsWith('.cpk0'));
    manifest.categories.raw.count = cpk0Files.length;
    manifest.categories.raw.files = cpk0Files;
    
    // Write unified manifest
    const manifestPath = path.join(outDir, 'assets_manifest.json');
    fs.writeFileSync(manifestPath, JSON.stringify(manifest, null, 2));
    
    console.log('Asset Organization Summary:');
    console.log(`  Audio (WAV): ${manifest.categories.audio.count}`);
    console.log(`  Images (PNG): ${manifest.categories.images.count}`);
    console.log(`  Textures (PTEX): ${manifest.categories.textures.count}`);
    console.log(`  Raw (CPK0): ${manifest.categories.raw.count}`);
    console.log(`\nManifest written to ${manifestPath}`);
}

main();