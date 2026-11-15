#!/usr/bin/env node
// Builds a browsable index of the Ghidra function dump.
//
// Input : decompiled/all/functions.csv  (address,size,name,file)
// Output: port/reference/functions.csv  (sorted copy)
//         port/reference/FUNCTIONS.md  (summary, named symbols, largest functions)
//
// Usage:
//   node tools/function-index.mjs [--input decompiled/all/functions.csv] [--port port]

import fs from 'node:fs';
import path from 'node:path';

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

function parseCsvLine(line) {
	const parts = [];
	let current = '';
	let quoted = false;
	for (let i = 0; i < line.length; i++) {
		const c = line[i];
		if (c === '"') {
			quoted = !quoted;
		} else if (c === ',' && !quoted) {
			parts.push(current);
			current = '';
		} else {
			current += c;
		}
	}
	parts.push(current);
	return parts;
}

function hex(value, width = 8) {
	return '0x' + value.toString(16).toUpperCase().padStart(width, '0');
}

const args = parseArgs(process.argv.slice(2));
const input = path.resolve(args.input ?? path.join('decompiled', 'all', 'functions.csv'));
const portDir = path.resolve(args.port ?? 'port');
const referenceDir = path.join(portDir, 'reference');

const lines = fs.readFileSync(input, 'utf8').split(/\r?\n/).filter(Boolean);
const header = parseCsvLine(lines[0]);
const rows = lines.slice(1).map((line) => {
	const parts = parseCsvLine(line);
	const row = {};
	for (let i = 0; i < header.length; i++) row[header[i]] = parts[i];
	row.addressValue = parseInt(row.address, 16);
	row.sizeValue = Number(row.size);
	return row;
});

rows.sort((a, b) => a.addressValue - b.addressValue);

fs.mkdirSync(referenceDir, { recursive: true });

const csv = ['address,size,name,file'];
for (const row of rows) {
	csv.push([row.address, row.size, row.name, row.file].join(','));
}
fs.writeFileSync(path.join(referenceDir, 'functions.csv'), csv.join('\n') + '\n');

const named = rows.filter((row) => !row.name.startsWith('FUN_'));
const totalBytes = rows.reduce((sum, row) => sum + row.sizeValue, 0);

// Histogram in 64 KiB pages, useful to see where the code actually lives.
const pages = new Map();
for (const row of rows) {
	const page = row.addressValue & ~0xffff;
	pages.set(page, (pages.get(page) ?? 0) + 1);
}

const largest = [...rows].sort((a, b) => b.sizeValue - a.sizeValue).slice(0, 40);

const md = [
	'# Function index',
	'',
	`Source: \`${path.relative(process.cwd(), input).replaceAll('\\', '/')}\``,
	'',
	`- Functions: **${rows.length}**`,
	`- Named: **${named.length}**`,
	`- Total code size: **${(totalBytes / 1024).toFixed(1)} KiB** (sum of function sizes)`,
	`- Address range: \`${hex(rows[0].addressValue)}\` - \`${hex(rows[rows.length - 1].addressValue)}\``,
	'',
	'## Named symbols',
	'',
	'| address | size | name |',
	'|---|---|---|',
	...named.map((row) => `| \`${hex(row.addressValue)}\` | ${row.sizeValue} | \`${row.name}\` |`),
	'',
	'## Largest functions',
	'',
	'| address | size | name | decompiled |',
	'|---|---|---|---|',
	...largest.map(
		(row) => `| \`${hex(row.addressValue)}\` | ${row.sizeValue} | \`${row.name}\` | \`decompiled/all/${row.file}\` |`,
	),
	'',
	'## Code by 64 KiB page',
	'',
	'| page | functions |',
	'|---|---|',
	...[...pages.entries()]
		.sort((a, b) => a[0] - b[0])
		.map(([page, count]) => `| \`${hex(page, 8)}\` | ${count} |`),
	'',
];

fs.writeFileSync(path.join(referenceDir, 'FUNCTIONS.md'), md.join('\n'));

console.log(`functions  ${rows.length} (${named.length} named)`);
console.log(`code size  ${(totalBytes / 1024).toFixed(1)} KiB`);
console.log(`output     ${path.join(referenceDir, 'functions.csv')}`);
console.log(`           ${path.join(referenceDir, 'FUNCTIONS.md')}`);
