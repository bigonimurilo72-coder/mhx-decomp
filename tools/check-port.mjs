#!/usr/bin/env node
// Static self-check for the port tree (no C compiler required).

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

const args = parseArgs(process.argv.slice(2));
const portDir = path.resolve(args.port ?? 'port');
const includeDir = path.join(portDir, 'include');

const problems = [];
const notes = [];

function walk(dir, filter) {
	const out = [];
	if (!fs.existsSync(dir)) return out;
	for (const entry of fs.readdirSync(dir, { withFileTypes: true })) {
		const full = path.join(dir, entry.name);
		if (entry.isDirectory()) out.push(...walk(full, filter));
		else if (filter(full)) out.push(full);
	}
	return out;
}

const cFiles = walk(path.join(portDir, 'src'), (f) => f.endsWith('.c'));
const hFiles = walk(includeDir, (f) => f.endsWith('.h'));
const allFiles = [...cFiles, ...hFiles];

const read = (file) => fs.readFileSync(file, 'utf8');
const rel = (file) => path.relative(portDir, file).replaceAll('\\', '/');

for (const file of allFiles) {
	for (const match of read(file).matchAll(/^\s*#include\s+"(mhx\/[^"]+)"/gm)) {
		const target = path.join(includeDir, ...match[1].split('/'));
		if (!fs.existsSync(target)) {
			problems.push(`${rel(file)}: include "${match[1]}" not found (${rel(target)})`);
		}
	}
}

const typeGroup = '(?:int|void(?:\\s*\\*)?)';

const declared = new Set();
for (const file of hFiles) {
	const text = read(file);
	for (const match of text.matchAll(new RegExp('^\\s*(?:MHX_WEAK\\s+)?' + typeGroup + '\\s*(sce[A-Za-z0-9_]+)\\s*\\(', 'gm'))) {
		declared.add(match[1]);
	}
	for (const match of text.matchAll(/^\s*(?:MHX_WEAK\s+)?int\s+(sce[A-Za-z0-9_]+)\s*;/gm)) {
		declared.add(match[1]);
	}
}

const handWritten = new Set();
const generated = new Set();
for (const file of cFiles) {
	const text = read(file);
	const target = file.includes(`generated${path.sep}`) ? generated : handWritten;
	for (const match of text.matchAll(new RegExp('^\\s*(?:MHX_WEAK\\s+|__attribute__\\s*\\(\\(weak\\)\\)\\s+)?' + typeGroup + '\\s*(sce[A-Za-z0-9_]+)\\s*\\(', 'gm'))) {
		target.add(match[1]);
	}
}
const defined = new Set([...handWritten, ...generated]);

const called = new Map();
for (const file of cFiles) {
	if (file.includes(`${path.sep}hle${path.sep}`)) continue;
	const text = read(file);
	for (const match of text.matchAll(/\b(sce[A-Za-z0-9_]+)\s*\(/g)) {
		if (!called.has(match[1])) called.set(match[1], new Set());
		called.get(match[1]).add(rel(file));
	}
}
for (const [name, files] of called) {
	if (!declared.has(name)) {
		problems.push(`${[...files].join(', ')}: calls ${name}() but no header declares it`);
	}
	if (!defined.has(name)) {
		problems.push(`${[...files].join(', ')}: calls ${name}() but no implementation/stub defines it`);
	}
}
notes.push(`${called.size} distinct sce* symbols called by game code`);

const implementedPath = path.join(portDir, 'reference', 'implemented.txt');
if (fs.existsSync(implementedPath)) {
	const names = read(implementedPath)
		.split(/\r?\n/)
		.map((line) => line.replace(/#.*$/, '').trim())
		.filter(Boolean);
	for (const name of names) {
		if (!handWritten.has(name)) problems.push(`implemented.txt: ${name} has no hand-written definition`);
		if (!defined.has(name)) problems.push(`implemented.txt: ${name} has no definition at all`);
	}
	notes.push(`${names.length} hand-written imports listed in implemented.txt`);
}

const cmakePath = path.join(portDir, 'CMakeLists.txt');
if (fs.existsSync(cmakePath)) {
	const cmake = read(cmakePath);
	const block = cmake.match(/set\(MHX_SOURCES([\s\S]*?)\)/);
	if (block) {
		const listed = block[1]
			.split(/\r?\n/)
			.map((line) => line.trim())
			.filter((line) => line && !line.startsWith('#'));
		for (const entry of listed) {
			if (!fs.existsSync(path.join(portDir, entry))) {
				problems.push(`CMakeLists.txt: source ${entry} does not exist`);
			}
		}
		notes.push(`${listed.length} sources listed in CMakeLists.txt`);
	}
}

for (const file of cFiles) {
	if (file.includes(`generated${path.sep}`)) continue;
	const text = read(file)
		.replace(/\/\*[\s\S]*?\*\//g, '')
		.replace(/\/\/.*$/gm, '')
		.replace(/"(?:[^"\\]|\\.)*"/g, '""')
		.replace(/'(?:[^'\\]|\\.)*'/g, "''");
	let braces = 0;
	let parens = 0;
	for (const c of text) {
		if (c === '{') braces++;
		else if (c === '}') braces--;
		else if (c === '(') parens++;
		else if (c === ')') parens--;
		if (braces < 0 || parens < 0) break;
	}
	if (braces !== 0) problems.push(`${rel(file)}: braces unbalanced (${braces})`);
	if (parens !== 0) problems.push(`${rel(file)}: parentheses unbalanced (${parens})`);
}

for (const note of notes) console.log(`ok   ${note}`);

if (problems.length === 0) {
	console.log('\nAll static checks passed.');
	process.exit(0);
}

console.log('');
for (const problem of problems) console.log(`FAIL ${problem}`);
process.exit(1);
