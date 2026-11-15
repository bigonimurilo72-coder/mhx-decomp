#!/usr/bin/env node
// Decode LINK payloads into portable, language-agnostic files.
//
//   RIFF -> .wav   (ATRAC3plus WAVE; the container is standard, only the codec
//                   is PSP-specific, so a host codec/ffmpeg can read it)
//   PNG  -> .png   (already a standard image)
//   PTEX -> .json + raw pixel blobs (descriptor table decoded)
//   CPK0 -> .cpk0  (compressed container, kept raw; decompressor unknown)
//   zeros -> skipped (no data)
//
// Output is a flat directory plus manifest.json that maps every source record
// to its decoded file, so any language can load the manifest and read assets
// without knowing the LINK format.
//
// Usage:
//   node tools/decode-assets.mjs [--glob dir1,dir2] [--out dir]

import fs from 'node:fs';
import path from 'node:path';
import { parseLink } from './link.mjs';

function parseArgs(argv) {
	const out = {};
	for (let i = 0; i < argv.length; i++) {
		const a = argv[i];
		if (!a.startsWith('--')) continue;
		const key = a.slice(2);
		const next = argv[i + 1];
		if (next && !next.startsWith('--')) {
			out[key] = next;
			i++;
		} else {
			out[key] = true;
		}
	}
	return out;
}

function hex(v, w = 8) {
	return '0x' + v.toString(16).toUpperCase().padStart(w, '0');
}

function classify(buffer, offset, size) {
	if (size < 4) return { type: 'tiny', ext: 'bin' };
	const b = buffer.subarray(offset, offset + Math.min(8, size));
	const ascii = b.toString('latin1').replace(/[^ -~]/g, '.');
	if (b.length >= 8 && b.toString('latin1', 0, 8) === '\x89PNG\r\n\x1a\n') return { type: 'png', ext: 'png' };
	if (ascii.startsWith('RIFF')) return { type: 'riff', ext: 'wav' };
	if (ascii.startsWith('CPK0')) return { type: 'cpk0', ext: 'cpk0' };
	if (ascii.startsWith('PTEX')) return { type: 'ptex', ext: 'ptex' };
	if (b.every((x) => x === 0)) return { type: 'zero', ext: null };
	return { type: 'raw', ext: 'bin' };
}

// PTEX: "PTEX" u32 payloadSize u32 flags u32 reserved, then 16-byte descriptors
// {u32 dataOffset, u32 dataSize, u32 format, u32 index}, pixel data at 0x50.
function decodePtex(buffer, offset, size) {
	const end = Math.min(offset + size, buffer.length);
	const descriptors = [];
	for (let p = offset + 0x10; p + 16 <= end; p += 16) {
		const dataOffset = buffer.readUInt32LE(p);
		const dataSize = buffer.readUInt32LE(p + 4);
		const format = buffer.readUInt32LE(p + 8);
		const index = buffer.readUInt32LE(p + 12);
		if (dataOffset === 0 && dataSize === 0 && format === 0 && index === 0) continue;
		if (dataOffset >= 0x50 && dataOffset < end) {
			descriptors.push({ dataOffset, dataSize, format, index });
		}
	}
	return { descriptors };
}

function main() {
	const args = parseArgs(process.argv.slice(2));
	const dirs = (args.glob ?? 'port/assets/rockx,port/assets/trial_rockman').split(',');
	const outDir = path.resolve(args.out ?? 'port/assets/decoded');

	const files = dirs
		.flatMap((dir) => fs.readdirSync(dir).map((name) => path.join(dir, name)))
		.filter((file) => /_link_/i.test(file) || file.toLowerCase().endsWith('.link'))
		.sort();

	fs.mkdirSync(outDir, { recursive: true });

	const manifest = [];
	const counters = {};
	let decoded = 0;
	let skipped = 0;

	for (const file of files) {
		const buffer = fs.readFileSync(file);
		let link;
		try {
			link = parseLink(buffer);
		} catch (e) {
			console.error(`skip ${file}: ${e.message}`);
			continue;
		}

		const base = path.basename(file, path.extname(file));
		for (const record of link.records) {
			const kind = classify(buffer, record.offset, record.size);
			if (kind.type === 'zero' || record.size === 0) {
				skipped++;
				continue;
			}

			const n = (counters[kind.type] = (counters[kind.type] ?? 0) + 1);
			const name = `${kind.type}_${String(n).padStart(4, '0')}_${base}_tag${hex(record.tag)}_off${hex(record.offset)}.${kind.ext}`;
			const target = path.join(outDir, name);
			fs.writeFileSync(target, buffer.subarray(record.offset, record.offset + record.size));

			let extra = null;
			if (kind.type === 'ptex') {
				extra = decodePtex(buffer, record.offset, record.size);
				fs.writeFileSync(
					path.join(outDir, name.replace(/\.ptex$/, '.json')),
					JSON.stringify({ file: name, size: record.size, ...extra }, null, 2),
				);
			}

			manifest.push({
				source: file,
				index: record.index,
				tag: hex(record.tag),
				offset: hex(record.offset),
				size: record.size,
				type: kind.type,
				file: name,
				...(extra ? { ptex: extra.descriptors.length } : {}),
			});
			decoded++;
		}
	}

	fs.writeFileSync(
		path.join(outDir, 'manifest.json'),
		JSON.stringify(
			{ generatedBy: 'tools/decode-assets.mjs', files: files.length, decoded, skipped, records: manifest },
			null,
			2,
		),
	);

	const byType = {};
	for (const r of manifest) byType[r.type] = (byType[r.type] ?? 0) + 1;
	console.log(`${files.length} LINK files -> ${decoded} decoded payloads (${skipped} skipped)`);
	console.log(byType);
	console.log(`manifest: ${path.join(outDir, 'manifest.json')}`);
}

main();