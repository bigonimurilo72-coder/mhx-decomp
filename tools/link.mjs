#!/usr/bin/env node
// LINK container helper for Mega Man: Maverick Hunter X.
//
// Verified format (all 61 rockx and 8 trial_rockman entries):
//
//   u32 magic          "LINK" (0x4B4E494C)
//   u32 flags          (recordCount & 0xFF) | 0x100
//   record[recordCount]:
//       u32 tag        payload type / id (game specific)
//       u32 offset     from the start of the LINK chunk
//       u32 size       payload size in bytes
//       u32 reserved   always 0
//   payload data, first one at align16(8 + 16 * recordCount)
//
// Usage:
//   node tools/link.mjs info  <file.link> [--json]
//   node tools/link.mjs split <file.link> --out <dir>
//   node tools/link.mjs split-all --glob <dir> --out <dir>

import fs from 'node:fs';
import path from 'node:path';

const RECORD_SIZE = 16;
const TABLE_OFFSET = 8;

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

function align(value, alignment) {
	return (value + alignment - 1) & ~(alignment - 1);
}

export function parseLink(buffer) {
	if (buffer.length < 8 || buffer.toString('latin1', 0, 4) !== 'LINK') {
		throw new Error('not a LINK file');
	}

	const flags = buffer.readUInt32LE(4);
	/* Low byte = record count; bit 8 (0x100) is always set in this game. */
	const count = flags & 0xff;
	const records = [];

	for (let i = 0; i < count; i++) {
		const offset = TABLE_OFFSET + i * RECORD_SIZE;
		if (offset + RECORD_SIZE > buffer.length) {
			throw new Error(`record ${i} header is past the end of the file`);
		}
		records.push({
			index: i,
			tag: buffer.readUInt32LE(offset),
			offset: buffer.readUInt32LE(offset + 4),
			size: buffer.readUInt32LE(offset + 8),
			reserved: buffer.readUInt32LE(offset + 12),
		});
	}

	const headerEnd = TABLE_OFFSET + count * RECORD_SIZE;
	const expectedData = align(headerEnd, 16);

	for (const record of records) {
		if (record.offset + record.size > buffer.length) {
			throw new Error(
				`record ${record.index}: range 0x${record.offset.toString(16)}+0x${record.size.toString(16)} ` +
					`exceeds file size 0x${buffer.length.toString(16)}`,
			);
		}
	}

	return { flags, count, headerEnd, expectedData, records };
}

function hex(value, width = 8) {
	return '0x' + value.toString(16).toUpperCase().padStart(width, '0');
}

function commandInfo(args) {
	if (!args._[1]) {
		console.error('usage: node tools/link.mjs info <file.link> [--json]');
		process.exit(2);
	}

	const buffer = fs.readFileSync(args._[1]);
	const link = parseLink(buffer);

	if (args.json) {
		console.log(JSON.stringify({ file: args._[1], size: buffer.length, ...link }, null, 2));
		return;
	}

	const payload = link.records.reduce((sum, r) => sum + r.size, 0);
	console.log(`${args._[1]}`);
	console.log(`  size        ${hex(buffer.length)} (${buffer.length} bytes)`);
	console.log(`  flags       ${hex(link.flags)} (${link.count} records)`);
	console.log(`  table ends  ${hex(link.headerEnd)}, data starts ${hex(link.expectedData)}`);
	console.log(`  payload     ${hex(payload)} (${((payload / buffer.length) * 100).toFixed(1)}%)`);
	console.log('');
	console.log('  idx  tag        offset     size       reserved');
	for (const r of link.records) {
		console.log(
			`  ${String(r.index).padStart(3)}  ${hex(r.tag)}  ${hex(r.offset)}  ${hex(r.size)}  ${hex(r.reserved)}`,
		);
	}
}

function splitFile(file, outDir) {
	const buffer = fs.readFileSync(file);
	const link = parseLink(buffer);
	const base = path.basename(file, path.extname(file));

	const dir = path.join(outDir, base);
	fs.mkdirSync(dir, { recursive: true });

	const manifest = [];
	for (const record of link.records) {
		const name = `${String(record.index).padStart(3, '0')}_tag${hex(record.tag)}_off${hex(record.offset)}_size${hex(record.size)}.bin`;
		fs.writeFileSync(path.join(dir, name), buffer.subarray(record.offset, record.offset + record.size));
		manifest.push({ ...record, file: name });
	}

	fs.writeFileSync(path.join(dir, 'manifest.json'), JSON.stringify({ file, size: buffer.length, ...link, payloads: manifest }, null, 2));
	return manifest.length;
}

function commandSplit(args) {
	if (!args._[1] || !args.out) {
		console.error('usage: node tools/link.mjs split <file.link> --out <dir>');
		process.exit(2);
	}
	const count = splitFile(args._[1], args.out);
	console.log(`${args._[1]}: ${count} payloads -> ${path.join(args.out, path.basename(args._[1], path.extname(args._[1])))}`);
}

function commandSplitAll(args) {
	if (!args.glob || !args.out) {
		console.error('usage: node tools/link.mjs split-all --glob <dir> --out <dir>');
		process.exit(2);
	}

	const files = fs
		.readdirSync(args.glob)
		.filter((name) => /_link_/i.test(name) || name.toLowerCase().endsWith('.link'))
		.map((name) => path.join(args.glob, name));

	let total = 0;
	for (const file of files) {
		total += splitFile(file, args.out);
	}
	console.log(`${files.length} LINK files, ${total} payloads -> ${args.out}`);
}

function magicOf(buffer, offset, size) {
	if (size < 4) return '';
	const slice = buffer.subarray(offset, offset + Math.min(8, size));
	let text = '';
	for (const byte of slice) {
		text += byte >= 0x20 && byte <= 0x7e ? String.fromCharCode(byte) : '.';
	}
	return text;
}

function commandIndex(args) {
	if (!args.glob || !args.out) {
		console.error('usage: node tools/link.mjs index --glob <dir> --out <file.md>');
		process.exit(2);
	}

	const files = args.glob
		.split(',')
		.flatMap((dir) => fs.readdirSync(dir).map((name) => path.join(dir, name)))
		.filter((file) => /_link_/i.test(file) || file.toLowerCase().endsWith('.link'))
		.sort();

	let totalRecords = 0;
	let totalPayload = 0;
	const rows = [];

	for (const file of files) {
		const buffer = fs.readFileSync(file);
		const link = parseLink(buffer);
		let payload = 0;
		const magics = new Map();
		for (const record of link.records) {
			payload += record.size;
			const magic = magicOf(buffer, record.offset, record.size);
			magics.set(magic, (magics.get(magic) ?? 0) + 1);
		}
		totalRecords += link.count;
		totalPayload += payload;

		const top = [...magics.entries()]
			.sort((a, b) => b[1] - a[1])
			.slice(0, 3)
			.map(([magic, count]) => `\`${magic}\`×${count}`)
			.join(', ');

		rows.push(
			`| ${path.basename(path.dirname(file))}/${path.basename(file)} | ${buffer.length} | ${link.count} | ${(payload / 1024).toFixed(0)} KiB | ${top || '-'} |`,
		);
	}

	const lines = [
		'# LINK index',
		'',
		`Source: \`${args.glob}\``,
		'',
		`- Files: **${files.length}**`,
		`- Records: **${totalRecords}**`,
		`- Payload bytes: **${(totalPayload / 1048576).toFixed(1)} MiB**`,
		'',
		'| file | size | records | payload | top payload magics |',
		'|---|---:|---:|---:|---|',
		...rows,
		'',
	];

	fs.mkdirSync(path.dirname(path.resolve(args.out)), { recursive: true });
	fs.writeFileSync(args.out, lines.join('\n'));
	console.log(`${files.length} files, ${totalRecords} records, ${(totalPayload / 1048576).toFixed(1)} MiB -> ${args.out}`);
}

const args = parseArgs(process.argv.slice(2));
const command = args._[0];

if (import.meta.main) {
	if (command === 'info') commandInfo(args);
	else if (command === 'split') commandSplit(args);
	else if (command === 'split-all') commandSplitAll(args);
	else if (command === 'index') commandIndex(args);
	else {
		console.error(
			'usage:\n' +
				'  node tools/link.mjs info  <file.link> [--json]\n' +
				'  node tools/link.mjs split <file.link> --out <dir>\n' +
				'  node tools/link.mjs split-all --glob <dir> --out <dir>\n' +
				'  node tools/link.mjs index --glob <dir> --out <file.md>',
		);
		process.exit(2);
	}
}
