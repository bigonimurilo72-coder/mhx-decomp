#!/usr/bin/env node
// Asset extraction helpers.
//
//   node tools/extract-assets.mjs pack --loc <pack.loc> --dat <pack.dat> --out <dir> [--name rockx]
//   node tools/extract-assets.mjs pbp  --file <file.dat> --out <dir>
//
// `pack` splits a container using its .loc index. The .loc format of this game
// (verified on rockx_pack and trial_rockman_pack) is a flat array of
// little-endian uint32 pairs: { offset, size } into the .dat file.
//
// `pbp` splits a PSP PBP file (magic "\0PBP") into its eight standard entries.

import fs from 'node:fs';
import path from 'node:path';

function parseArgs(argv) {
	const out = { _: [] };
	for (let i = 0; i < argv.length; i++) {
		const a = argv[i];
		if (!a.startsWith('--')) {
			out._.push(a);
			continue;
		}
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

const READ_CHUNK = 1 << 20; // 1 MiB

function copyRange(inFd, outPath, offset, size, buf) {
	const outFd = fs.openSync(outPath, 'w');
	try {
		let written = 0;
		while (written < size) {
			const want = Math.min(READ_CHUNK, size - written);
			const got = fs.readSync(inFd, buf, 0, want, offset + written);
			if (got <= 0) throw new Error(`short read at ${offset + written}`);
			fs.writeSync(outFd, buf, 0, got);
			written += got;
		}
	} finally {
		fs.closeSync(outFd);
	}
}

function magicOf(buf) {
	const printable = (slice) => {
		for (const b of slice) if (b < 0x20 || b > 0x7e) return false;
		return true;
	};
	const eight = buf.subarray(0, 8);
	if (printable(eight)) return eight.toString('latin1');
	const four = buf.subarray(0, 4);
	if (printable(four)) return four.toString('latin1');
	return [...eight].map((b) => b.toString(16).padStart(2, '0')).join('');
}

function sanitize(text) {
	return text.toLowerCase().replace(/[^a-z0-9]+/g, '_').replace(/^_+|_+$/g, '') || 'bin';
}

function extractPack(args) {
	if (!args.loc || !args.dat || !args.out) {
		console.error('usage: node tools/extract-assets.mjs pack --loc <file.loc> --dat <file.dat> --out <dir> [--name rockx]');
		process.exit(2);
	}

	const loc = fs.readFileSync(args.loc);
	if (loc.length % 8 !== 0) throw new Error(`.loc size ${loc.length} is not a multiple of 8`);
	const count = loc.length / 8;
	const datSize = fs.statSync(args.dat).size;
	const name = args.name ?? path.basename(args.dat, path.extname(args.dat));

	fs.mkdirSync(args.out, { recursive: true });

	const inFd = fs.openSync(args.dat, 'r');
	const header = Buffer.alloc(8);
	const buf = Buffer.alloc(READ_CHUNK);
	const manifest = [];

	try {
		for (let i = 0; i < count; i++) {
			const offset = loc.readUInt32LE(i * 8);
			const size = loc.readUInt32LE(i * 8 + 4);
			if (offset + size > datSize) {
				console.warn(`[${i}] range 0x${offset.toString(16)}+0x${size.toString(16)} exceeds .dat (0x${datSize.toString(16)}), skipping`);
				continue;
			}

			fs.readSync(inFd, header, 0, 8, offset);
			const magic = magicOf(header);

			// LINK/PSMF entries are 0x1000-aligned and the next offset usually
			// equals offset + size padded up to 0x1000; keep the exact .loc size.
			const fileName = `${String(i).padStart(3, '0')}_${sanitize(magic)}_0x${offset.toString(16).padStart(8, '0')}.bin`;
			const outPath = path.join(args.out, fileName);
			copyRange(inFd, outPath, offset, size, buf);

			manifest.push({ index: i, offset, size, magic, file: fileName });
		}
	} finally {
		fs.closeSync(inFd);
	}

	const csv = ['index,offset,size,magic,file'];
	for (const m of manifest) {
		csv.push([m.index, '0x' + m.offset.toString(16), '0x' + m.size.toString(16), m.magic, m.file].join(','));
	}
	fs.writeFileSync(path.join(args.out, 'manifest.csv'), csv.join('\n') + '\n');
	fs.writeFileSync(
		path.join(args.out, 'manifest.json'),
		JSON.stringify({ name, dat: path.basename(args.dat), count: manifest.length, entries: manifest }, null, 2),
	);

	// Summary by magic, useful to see what the container holds.
	const byMagic = new Map();
	for (const m of manifest) {
		const e = byMagic.get(m.magic) ?? { count: 0, bytes: 0 };
		e.count++;
		e.bytes += m.size;
		byMagic.set(m.magic, e);
	}
	console.log(`${name}: ${manifest.length} entries -> ${args.out}`);
	for (const [magic, e] of [...byMagic.entries()].sort((a, b) => b[1].bytes - a[1].bytes)) {
		console.log(`  ${magic.padEnd(12)} ${String(e.count).padStart(3)} files  ${(e.bytes / 1048576).toFixed(1)} MiB`);
	}
}

const PBP_SECTIONS = [
	'param.sfo',
	'icon0.png',
	'icon1.pmf',
	'pic0.png',
	'pic1.png',
	'snd0.at3',
	'data.psp',
	'data.psar',
];

function extractPbp(args) {
	if (!args.file || !args.out) {
		console.error('usage: node tools/extract-assets.mjs pbp --file <file> --out <dir>');
		process.exit(2);
	}

	const buf = fs.readFileSync(args.file);
	if (buf.toString('latin1', 0, 4) !== '\0PBP') {
		throw new Error(`${args.file} does not start with a PBP magic`);
	}

	const offsets = [];
	for (let i = 0; i < 8; i++) offsets.push(buf.readUInt32LE(8 + i * 4));

	fs.mkdirSync(args.out, { recursive: true });
	const manifest = [];
	const count = offsets.length;
	for (let i = 0; i < count; i++) {
		const start = offsets[i];
		const end = i + 1 < count ? offsets[i + 1] : buf.length;
		if (start === 0 || end <= start) {
			manifest.push({ index: i, name: PBP_SECTIONS[i], offset: start, size: 0, skipped: true });
			continue;
		}
		const outPath = path.join(args.out, `${String(i).padStart(2, '0')}_${PBP_SECTIONS[i]}`);
		fs.writeFileSync(outPath, buf.subarray(start, end));
		manifest.push({ index: i, name: PBP_SECTIONS[i], offset: start, size: end - start, file: path.basename(outPath) });
	}

	fs.writeFileSync(path.join(args.out, 'manifest.json'), JSON.stringify(manifest, null, 2));
	console.log(`${path.basename(args.file)}: ${count} PBP sections -> ${args.out}`);
	for (const m of manifest) {
		if (m.skipped) continue;
		console.log(`  ${m.name.padEnd(12)} 0x${m.offset.toString(16).padStart(8, '0')}  ${m.size} bytes`);
	}
}

const args = parseArgs(process.argv.slice(2));
const command = args._[0];
if (command === 'pack') extractPack(args);
else if (command === 'pbp') extractPbp(args);
else {
	console.error('usage:\n  node tools/extract-assets.mjs pack --loc <file.loc> --dat <file.dat> --out <dir> [--name rockx]\n  node tools/extract-assets.mjs pbp --file <file> --out <dir>');
	process.exit(2);
}
