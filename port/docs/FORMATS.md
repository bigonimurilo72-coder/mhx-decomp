# Formats

Everything in this file was verified against the files in `Extraido/`, not
guessed. Numbers are from the USA release.

---

## 1. Disc layout

```text
Extraido/
  PSP_GAME/
    SYSDIR/BOOT.BIN             main executable, decrypted ELF/PRX (2,293,524 bytes)
    SYSDIR/EBOOT.BIN            encrypted ~PSP wrapper - not needed
    USRDIR/rockx_pack.loc       69-entry index
    USRDIR/rockx_pack.dat       409,638,912 bytes of packed resources
    USRDIR/trial_rockman_pack.* second pack (9 entries)
    USRDIR/share_MP.dat         PBP
    USRDIR/module_a/rockmana.prx      clean PRX (1,035,268 bytes)
    USRDIR/module/*.prx               encrypted ~SCE modules (codecs)
  UMD_DATA.BIN
```

`BOOT.BIN` is the file to analyse: it is already a plain ELF PRX
(`ET_PSP_PRX = 0xFFA0`, MIPS, 49 sections), entry `0x0017CF34`, image base
`0x08804000`. `EBOOT.BIN` is the encrypted wrapper and adds nothing.

---

## 2. `.loc` + `.dat` resource packs

`rockx_pack.loc` is a flat array of little-endian pairs, 8 bytes each:

```text
u32 offset   // from the start of the .dat
u32 size     // exact payload size
```

`size = 0x150` for the first entry and `0x3e1f0` for the second in `rockx_pack`,
which matches the file size on disk (`0x150` bytes). Offsets are strictly
increasing but not contiguous, so always use `offset`/`size`; never derive the
size from the next offset.

Verified counts:

| Pack | `.loc` | Entries | Payload |
|---|---|---|---|
| `rockx_pack` | 552 bytes | 69 | 1 `SPUMAPDT`, 61 `LINK`, 7 `PSMF0014` |
| `trial_rockman_pack` | 72 bytes | 9 | 1 `SPUMAPDT`, 8 `LINK` |

`tools/extract-assets.mjs pack --loc ... --dat ... --out ...` writes one file
per entry plus `manifest.csv`/`manifest.json` (magic, offset, size, output name).

---

## 3. `LINK` container

Used for 69 of the packed entries. Verified on all of them.

```text
offset  size  field
0x00     4    magic        "LINK" (0x4B4E494C)
0x04     4    flags        (recordCount & 0xFF) | 0x100
0x08    16*n  records
...           payloads

record:
  u32 tag        payload type / id (game specific, 974 distinct values)
  u32 offset     relative to the start of the LINK chunk
  u32 size       payload size
  u32 reserved   usually 0 (3964 of 4389 records in the retail pack)
```

The first payload starts at `align16(8 + 16 * recordCount)`. This was true for
all 69 files, so it is a safe rule:

- 1 record: table ends `0x18`, first payload `0x20`
- 29 records: table ends `0x1D8`, first payload `0x1E0`
- 188 records: table ends `0xBC8`, first payload `0xBD0`

Pack statistics: 61 LINK files in `rockx_pack` + 8 in `trial_rockman_pack` = 69
files, 4389 records, 107.1 MiB of payload.

Tags are not a stable enum yet. Payload bytes are the reliable discriminator:
the largest groups start with `RIFF` (audio) or `CPK0` (container). Some tags
look like bitfields, e.g. `0xFFFF0040`, `0xFFFF0140`, `0x5F083`, `0x8104AD`.

Tools:

```sh
node tools/link.mjs info  <file>          # header + record table
node tools/link.mjs split <file> --out D  # one file per record + manifest.json
node tools/link.mjs split-all --glob port/assets/rockx --out D
```

`split` keeps `tag`, `offset` and `size` in the output file name so a payload
can always be traced back to its record.

---

## 4. Payloads found inside LINK

Grouped by the first four bytes, the retail pack has only six payload types:

| First bytes | Records | Bytes | What it is |
|---|---:|---:|---|
| `RIFF` | 536 | 56.9 MiB | ATRAC3plus WAVE audio |
| `CPK0` | 3789 | 44.5 MiB | compressed block, format not decoded |
| `00 00 00 00` | 40 | 7.9 MiB | zero-initialised / reserved blobs |
| `89 50 4E 47` | 6 | 223 KiB | standard PNG |
| `PTEX` | 17 | 87 KiB | texture container |
| `03 00 08 00` | 1 | < 1 KiB | single tiny blob |

### 4.1 `RIFF` - ATRAC3plus WAV

Example header (`tag 0xFFFF0040`, 0x90D60 bytes):

```text
"RIFF" <size> "WAVE"
"fmt " 0x20
  format        0x0270   // ATRAC3plus (PSP)
  channels      2
  sample rate   44100 (0xAC44)
  avg bytes/s   0x3324
  block align   0x130
  bits          14
"fact" 8 ...
"smpl" ...
```

Standard RIFF/WAVE with a PSP codec id, so `ffmpeg` can decode it once the
codec id is mapped (`-c:a atrac3plus` in recent builds). Video files in the pack
use the PMF container (`PSMF0014` magic).

### 4.2 `CPK0` - compressed block (not decoded)

Header observed on a 96-byte record:

```text
0x00  "CPK0"
0x04  u32   0x5A     = fileSize - 6
0x08  u32   0x11C    = 284, larger than the stored data => decompressed size
0x0C  u32   0
0x10  ...             LZSS-like stream (tokens such as f5 01 eb f0 ...)
```

The ratio and byte patterns strongly suggest an LZ-style compressor, but the
exact scheme and the meaning of the `0x5A` field are **not** verified. Do not
assume it is CRI CPK: the magic differs (`CPK0` vs `CPK `). This is the main
blocker for models/textures.

### 4.3 `PTEX` - texture container

Header and descriptor table (`tag 0x48B04A3`, 12496 bytes):

```text
0x00  "PTEX"
0x04  u32 0x30D0       = payload size (12496)
0x08  u32 0x02000000   flags / version
0x0C  u32 0
0x10  descriptors, 16 bytes each:
        u32 dataOffset   (0x50, 0x2050, 0x3050, ...)
        u32 dataSize     (0x2000, 0x1000, 0x40, ...)
        u32 format       (e.g. 0x00040707, 0x00040706, 0x00030104)
        u32 index/mip    (0, 1, ...)
0x50  pixel data
```

The descriptor layout is consistent across the 17 records; the `format` bit
packing (likely swizzle + pixel format) is not decoded yet.

### 4.4 PNG and zero blobs

PNG payloads are plain `\x89PNG\r\n\x1a\n` files (example: 144x80, 8-bit RGB) and
can be extracted as-is. The 40 zero-filled blobs are probably runtime-allocated
buffers saved in place; they carry no data.

---

## 5. `SPUMAPDT`

First entry of both packs, always `0x150` bytes:

```text
0x00  8  magic "SPUMAPDT"
0x08  4  count = 5
0x0C  4  reserved = 0
0x10  5 * 64-byte records
```

Each record starts with 4-8 u32 values that look like offsets/sizes inside an
SPU (audio sample) bank, e.g. `0x5C000`, `0x30000`, `0x84000`. The exact meaning
is not verified; it is documented here so it is not mistaken for a generic
header.

---

## 6. `PBP` (`share_MP.dat`)

Standard PBP:

```text
0x00  4   "\0PBP"
0x04  4   version (0x00010000 or 0x00010001)
0x08  8*4 section offsets (param.sfo, icon0, icon1, pic0, pic1, snd0, data.psp, data.psar)
```

In `share_MP.dat` only `param.sfo` (0x28, 408 bytes) and `data.psp`
(0x1C0, 5,132,336 bytes) are non-empty; the icon/picture/audio sections share
the same offset (empty). `data.psp` is another PRX, not analysed yet.

---

## 7. PRX/ELF and the import table

`BOOT.BIN` is a decrypted PRX: it is a normal ELF with a PSP-specific section
layout and an import table in `.lib.stub` (loaded at `0x001A166C` here).

Each library entry is 20 bytes:

```text
u32 namePtr       vaddr of the NUL-terminated library name
u32 flags         attributes (e.g. 0x40010011)
u32 counts        (numFuncs << 16) | 5        (5 = size in 32-bit words)
u32 nidTable      vaddr of numFuncs * u32 NIDs
u32 stubTable     vaddr of the stub block
```

**Important:** the stub table is not an array of pointers. It is a contiguous
block of 8-byte MIPS stub instructions, so the stub for function `i` lives at
`stubTable + 8 * i`. Imported names are then resolved by NID.

`tools/imports.mjs` does all of this, resolves the 180 NIDs against PPSSPP's
NID database (`tools/data/ppsspp_niddb.xml`), and emits:

- `port/reference/imports.csv`, `IMPORTS.md`
- `port/reference/imports_symbols.txt` (input for Ghidra `ApplyNames`)
- `port/include/mhx/sce/<Library>.h`
- `port/src/hle/generated/sce_stubs.c` (weak stubs for everything not listed in
  `port/reference/implemented.txt`)

vaddr → file offset for this binary is `vaddr + 0x74`, but the tool walks the
ELF section headers and only falls back to that constant.

---

## 8. Decompiled dump

`decompiled/all/` contains one `.c` per function plus `functions.csv`:

```text
address,size,name,file
08804000,32,FUN_08804000,08804000_FUN_08804000.c
```

`port/reference/functions.csv` is a sorted copy and `FUNCTIONS.md` is a
generated index (named symbols, largest functions, code map in 64 KiB pages).
Regenerate both with:

```sh
node tools/function-index.mjs
```

The dump is Ghidra output, not compilable C. See
[PORTING.md](PORTING.md#4-translating-ghidra-c-to-portable-c) for the type
mapping and the known decompiler artifacts.
