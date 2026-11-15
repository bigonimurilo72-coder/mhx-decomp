#!/usr/bin/env node
// Parses the PSP import table (.lib.stub) of a decrypted PRX/ELF and resolves
// each imported function's NID to a name using a PPSSPP NID database.
//
// Outputs:
//   reference/imports.csv          library,nid,stub_vaddr,stub_addr,loaded_addr,name,resolved
//   reference/IMPORTS.md           human readable table
//   include/mhx/sce/<Library>.h    one header per imported library
//   include/mhx/sce.h              umbrella header
//   ghidra_scripts/RenameImports input (same imports.csv)
//
// Usage:
//   node tools/imports.mjs --elf <BOOT.BIN> --niddb <db.xml> [--base 0x08804000] [--port <dir>]

import fs from 'node:fs';
import path from 'node:path';

const DEFAULT_BASE = 0x08804000;
// Where the .lib.stub table lives in this particular BOOT.BIN. It is validated
// against known library names, and can be overridden with --libstub.
const DEFAULT_LIBSTUB_VADDR = 0x1a166c;

const LIBRARY_PREFIX =
	/^(sce[A-Za-z0-9_]+|IoFileMgr[A-Za-z0-9_]+|Kernel_Library|ThreadMan[A-Za-z0-9_]+|ModuleMgr[A-Za-z0-9_]+|Stdio[A-Za-z0-9_]+|SysMem[A-Za-z0-9_]+|Utils[A-Za-z0-9_]+|LoadExec[A-Za-z0-9_]+|InterruptManager|Interrupt[A-Za-z0-9_]+|UtilsForUser)$/;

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

function u16(buf, off) {
	return buf.readUInt16LE(off);
}

function u32(buf, off) {
	return buf.readUInt32LE(off);
}

function hex(n, width = 8) {
	return '0x' + n.toString(16).toUpperCase().padStart(width, '0');
}

class Elf {
	constructor(buffer) {
		if (buffer.toString('latin1', 0, 4) !== '\x7fELF') {
			throw new Error('not an ELF file');
		}
		this.buf = buffer;
		this.sections = this.readSections();
	}

	readSections() {
		const buf = this.buf;
		const shoff = u32(buf, 0x20);
		const shentsize = u16(buf, 0x2e);
		const shnum = u16(buf, 0x30);
		const sections = [];
		for (let i = 0; i < shnum; i++) {
			const off = shoff + shentsize * i;
			if (off + 40 > buf.length) break;
			sections.push({
				name: u32(buf, off),
				type: u32(buf, off + 4),
				flags: u32(buf, off + 8),
				addr: u32(buf, off + 12),
				offset: u32(buf, off + 16),
				size: u32(buf, off + 20),
			});
		}
		return sections;
	}

	// PSP PRX files keep vaddr and file offsets 0x74 apart (the ELF header area).
	offsetOf(vaddr) {
		for (const s of this.sections) {
			if (s.type === 8 /* SHT_NOBITS */ || s.addr === 0) continue;
			if (vaddr >= s.addr && vaddr < s.addr + s.size) {
				return s.offset + (vaddr - s.addr);
			}
		}
		return vaddr + 0x74; // historical PRX layout fallback
	}

	cstring(vaddr, maxLen = 256) {
		const off = this.offsetOf(vaddr);
		if (off < 0 || off >= this.buf.length) return null;
		let end = off;
		while (end < this.buf.length && end - off < maxLen && this.buf[end] !== 0) end++;
		const text = this.buf.toString('latin1', off, end);
		return /^[\x20-\x7e]+$/.test(text) ? text : null;
	}

	u32at(vaddr) {
		const off = this.offsetOf(vaddr);
		return u32(this.buf, off);
	}
}

function looksLikeLibStub(elf, vaddr) {
	const namePtr = elf.u32at(vaddr);
	if (namePtr === 0) return null;
	const name = elf.cstring(namePtr);
	if (!name || !LIBRARY_PREFIX.test(name)) return null;
	const flags = elf.u32at(vaddr + 4);
	if ((flags & 0xff) === 0) return null;
	return name;
}

function findLibStubTable(elf, preferred) {
	if (preferred !== undefined) {
		const name = looksLikeLibStub(elf, preferred);
		if (!name) throw new Error(`--libstub ${hex(preferred)} does not look like a .lib.stub entry`);
		return preferred;
	}

	// Scan every 4-aligned vaddr in the loaded range for two consecutive valid
	// entries; that is stable enough to find the real table start.
	const last = elf.buf.length - 0x74;
	for (let vaddr = 0x1000; vaddr + 40 < last; vaddr += 4) {
		if (!looksLikeLibStub(elf, vaddr)) continue;
		if (!looksLikeLibStub(elf, vaddr + 20)) continue;
		return vaddr;
	}
	throw new Error('could not locate .lib.stub table');
}

function parseImportTable(elf, libStubVaddr) {
	const libs = [];
	let vaddr = libStubVaddr;
	for (;;) {
		const namePtr = elf.u32at(vaddr);
		const name = namePtr ? elf.cstring(namePtr) : null;
		if (!name || !LIBRARY_PREFIX.test(name)) break;

		// PspModuleImport (20 bytes, PSP_IMPORT_BASE_SIZE = 5 * 4):
		//   u32 name, u32 flags, u32 counts, u32 nids, u32 funcs
		// counts = (numFuncs << 16) | sizeInWords (5)
		const flags = elf.u32at(vaddr + 4);
		const counts = elf.u32at(vaddr + 8);
		const nidTable = elf.u32at(vaddr + 12);
		const stubTable = elf.u32at(vaddr + 16);
		const numFuncs = counts >>> 16;

		// Stub table entries are not pointers: the table is a contiguous block
		// of 8-byte MIPS stubs, so stub i lives at stubTable + 8 * i.
		const funcs = [];
		for (let i = 0; i < numFuncs; i++) {
			const nid = elf.u32at(nidTable + 4 * i);
			funcs.push({ nid, stubVaddr: stubTable + 8 * i, index: i });
		}

		libs.push({ name, flags, counts, numFuncs, nidTable, stubTable, funcs, vaddr });
		vaddr += 20;
		if (libs.length > 64) break;
	}
	return libs;
}

function parseNidDb(xmlPath) {
	const xml = fs.readFileSync(xmlPath, 'utf8');
	const map = new Map();
	const re = /<FUNCTION>\s*<NID>(0x[0-9A-Fa-f]+)<\/NID>\s*<NAME>([^<]+)<\/NAME>\s*<\/FUNCTION>/g;
	let m;
	while ((m = re.exec(xml))) {
		map.set(parseInt(m[1], 16) >>> 0, m[2].trim());
	}
	if (map.size === 0) throw new Error(`no NIDs parsed from ${xmlPath}`);
	return map;
}

function main() {
	const args = parseArgs(process.argv.slice(2));
	if (!args.elf || !args.niddb) {
		console.error('usage: node tools/imports.mjs --elf <BOOT.BIN> --niddb <db.xml> [--base 0x08804000] [--port <dir>]');
		process.exit(2);
	}

	const base = args.base ? Number(args.base) : DEFAULT_BASE;
	const portDir = path.resolve(args.port ?? path.join(process.cwd(), 'port'));
	const elf = new Elf(fs.readFileSync(args.elf));
	const libStubVaddr = findLibStubTable(
		elf,
		args.libstub ? Number(args.libstub) : DEFAULT_LIBSTUB_VADDR,
	);

	const libs = parseImportTable(elf, libStubVaddr);
	const nidDb = parseNidDb(args.niddb);

	let total = 0;
	let resolved = 0;
	const rows = [];
	for (const lib of libs) {
		for (const fn of lib.funcs) {
			total++;
			const name = nidDb.get(fn.nid) ?? null;
			if (name) resolved++;
			rows.push({
				library: lib.name,
				nid: fn.nid,
				stubVaddr: fn.stubVaddr,
				stubAddr: fn.stubVaddr + base,
				name: name ?? `unknown_${hex(fn.nid, 8).slice(2)}`,
				resolved: Boolean(name),
			});
		}
	}

	// --- outputs ---------------------------------------------------------
	const referenceDir = path.join(portDir, 'reference');
	const includeDir = path.join(portDir, 'include', 'mhx', 'sce');
	const stubsDir = path.join(portDir, 'src', 'hle', 'generated');
	fs.mkdirSync(referenceDir, { recursive: true });
	fs.mkdirSync(includeDir, { recursive: true });
	fs.mkdirSync(stubsDir, { recursive: true });

	// Functions with a hand-written implementation (src/hle) are listed in
	// reference/implemented.txt, one symbol per line. They are skipped when
	// generating headers and stubs so the hand-written prototypes win.
	const implementedPath = path.join(referenceDir, 'implemented.txt');
	const implemented = new Set();
	if (fs.existsSync(implementedPath)) {
		for (const line of fs.readFileSync(implementedPath, 'utf8').split(/\r?\n/)) {
			const name = line.replace(/#.*$/, '').trim();
			if (name) implemented.add(name);
		}
	}
	const generated = (r) => !implemented.has(r.name);

	const csv = ['library,nid,stub_vaddr,stub_addr,name,resolved'];
	for (const r of rows) {
		csv.push(
			[
				r.library,
				hex(r.nid),
				hex(r.stubVaddr),
				hex(r.stubAddr),
				r.name,
				r.resolved ? 'yes' : 'no',
			].join(','),
		);
	}
	fs.writeFileSync(path.join(referenceDir, 'imports.csv'), csv.join('\n') + '\n');

	// Ready-to-use input for ghidra_scripts/ApplyNames.java.
	const symbols = [];
	for (const r of rows) {
		if (r.resolved) symbols.push(`${hex(r.stubAddr)} ${r.name}`);
	}
	fs.writeFileSync(path.join(referenceDir, 'imports_symbols.txt'), symbols.join('\n') + '\n');

	// Markdown table grouped by library.
	const md = [
		'# PSP imports (resolved with PPSSPP NID database)',
		'',
		`ELF: \`${path.basename(args.elf)}\`  ·  base: \`${hex(base)}\`  ·  import table: \`${hex(libStubVaddr)}\``,
		'',
		`Total: **${total}** imported functions in **${libs.length}** libraries (${resolved} resolved).`,
		'',
	];
	for (const lib of libs) {
		md.push(`## ${lib.name}`, '');
		md.push('| NID | loaded stub | name |');
		md.push('|---|---|---|');
		for (const r of rows.filter((x) => x.library === lib.name)) {
			md.push(`| ${hex(r.nid)} | ${hex(r.stubAddr)} | ${r.resolved ? '`' + r.name + '`' : 'unknown'} |`);
		}
		md.push('');
	}
	fs.writeFileSync(path.join(referenceDir, 'IMPORTS.md'), md.join('\n'));

	// Headers with generic prototypes. `int name();` is K&R-ish C: any argument
	// list compiles, which is exactly what a stub needs before the real
	// signature is recovered. Refine them as you translate the game code.
	const escapeIdent = (s) => s.replace(/[^A-Za-z0-9_]/g, '_');
	for (const lib of libs) {
		const header = [
			'#pragma once',
			'',
			`/* ${lib.name} - generated from BOOT.BIN .lib.stub by tools/imports.mjs */`,
			`/* NID table @ ${hex(lib.nidTable)}, stubs @ ${hex(lib.stubTable + base)} */`,
			'',
			'#include "mhx/types.h"',
			'',
		];
		for (const r of rows.filter((x) => x.library === lib.name && generated(x))) {
			header.push(
				`/* NID ${hex(r.nid)} @ ${hex(r.stubAddr)} */`,
				`int ${escapeIdent(r.name)}();`,
				'',
			);
		}
		fs.writeFileSync(path.join(includeDir, `${escapeIdent(lib.name)}.h`), header.join('\n'));
	}

	// Fallback HLE stubs: every imported function that has no hand-written
	// implementation gets a weak definition returning an error code, so the
	// whole program links on day one. Replace them one at a time (and add the
	// name to implemented.txt) as the behaviour is recovered.
	const stubLines = [
		'/* Generated by tools/imports.mjs - do not edit.',
		' *',
		' * Weak fallback implementations for the PSP imports that are not yet',
		' * hand-written in src/hle. They let the port link before every library',
		' * is understood; each one logs once and returns a "not implemented" error.',
		' */',
		'',
		'#include "mhx/hle.h"',
		'#include "mhx/platform.h"',
		'#include "mhx/sce.h"',
		'',
	];
	for (const lib of libs) {
		stubLines.push(`/* ---- ${lib.name} ------------------------------------------------------ */`);
		for (const r of rows.filter((x) => x.library === lib.name && generated(x))) {
			const ident = escapeIdent(r.name);
			stubLines.push(
				`/* NID ${hex(r.nid)} @ ${hex(r.stubAddr)} */`,
				`MHX_WEAK int ${ident}() {`,
				`\tmhx_hle_unimplemented("${ident}", ${hex(r.nid)});`,
				'\treturn MHX_HLE_STUB_RESULT;',
				'}',
				'',
			);
		}
	}
	fs.writeFileSync(path.join(stubsDir, 'sce_stubs.c'), stubLines.join('\n'));

	const umbrella = ['#pragma once', '', '/* Generated by tools/imports.mjs */'];
	for (const lib of libs) {
		umbrella.push(`#include "mhx/sce/${escapeIdent(lib.name)}.h"`);
	}
	fs.writeFileSync(path.join(portDir, 'include', 'mhx', 'sce.h'), umbrella.join('\n') + '\n');

	// Human summary on stdout.
	console.log(`ELF             ${args.elf}`);
	console.log(`base            ${hex(base)}`);
	console.log(`.lib.stub       ${hex(libStubVaddr)}`);
	console.log(`libraries       ${libs.length}`);
	console.log(`imports         ${total} (${resolved} resolved, ${total - resolved} unknown)`);
	for (const lib of libs) {
		const libRows = rows.filter((x) => x.library === lib.name);
		const ok = libRows.filter((x) => x.resolved).length;
		console.log(`  ${lib.name.padEnd(24)} ${String(libRows.length).padStart(3)} funcs  ${ok}/${libRows.length} resolved`);
	}
}

main();
