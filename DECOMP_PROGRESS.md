# Mega Man: Maverick Hunter X Decompilation Progress

## Project Status: Active

### Completed Tasks ✅

#### 1. Ghidra Analysis & ELF Parsing
- **Project**: `ghidra_proj/mhx.gpr` - 6603 functions decompiled
- **Key addresses**:
  - `module_start`: 0x08980F34
  - `user_main`: 0x08980FF0
  - `main` (FUN_0892A5B8): 0x0892A5B8
  - Engine init (FUN_08925B64): 0x08925B64
  - Main loop (FUN_089257B8): 0x089257B8
- **Architecture**: Allegrex (MIPS32), base 0x08804000
- **Import table**: 21 libraries, 180 functions, 100% NID-resolved

#### 2. CPK0 LZSS Decompression
- **Format**: Custom "CPK0" container with LZSS compression
- **Header**: 16 bytes (magic "CPK0" + u32 compSize + u32 decompSize + u32 reserved)
- **Variants discovered** (by flag byte):

| Flag Byte | Variant | Parameters | Files |
|-----------|---------|------------|-------|
| 0x7F, 0xBF, 0x35 | Standard | 12-bit offset, 4-bit length +3, 4KB window, LSB-first | 806 (PTEX) |
| 0x5F (sub-variant) | 11-5-off3 | 11-bit offset, 5-bit length +3, 4KB window | 41 (HEAD) |
| 0xF5, 0xDF, 0xE7, 0x67 | 11-4-off4 | 11-bit offset, 4-bit length +4, 4KB window | *needs validation* |
| 0xF9, 0xD9 | 11-4-off5 | 11-bit offset, 4-bit length +5, 4KB window | *needs validation* |
| 0xE5 | 11-5-off3 | 11-bit offset, 5-bit length +3, 4KB window | *needs validation* |
| 0xB5 | 11-3-off5 | 11-bit offset, 3-bit length +5, 4KB window | *needs validation* |
| 0x05 | 8-4-off5 | 8-bit offset, 4-bit length +5, 4KB window | *needs validation* |

- **Tools created**:
  - `tools/batch-decompress-cpk0-final.mjs` - Main decompressor with known variants
  - `tools/decode-cpk0.mjs` - Original single-variant tool
  - Output: `port/assets/decoded/cpk0_final_decompress_manifest.json`

- **Results**: 847/3789 files decompressed (806 PTEX + 41 HEAD)

#### 3. LINK Container Parsing
- **Format**: Verified on all 69 files (4389 records / 107.1 MiB)
- **Structure**: "LINK" magic + flags + records (tag, offset, size, reserved) + payload data
- **Tool**: `tools/link.mjs` - info/split/split-all commands

#### 4. Audio Extraction
- **Format**: RIFF/ATRAC3+ (44100 Hz, 2 ch)
- **Tool**: `tools/convert-audio.mjs` - uses ffmpeg
- **Results**: 536 audio files converted to PCM WAV

#### 5. PTEX Texture Parsing
- **Format**: "PTEX" magic + payloadSize + flags + reserved + descriptors (16 bytes each)
- **Descriptor**: {u32 dataOffset, u32 dataSize, u32 format, u32 index}
- **Tool**: `tools/decode-ptex.mjs` - extracts raw pixel data + descriptors
- **Results**: 826 PTEX containers, 912 textures extracted
- **Manifest**: `port/assets/textures/ptex_manifest.json`

#### 6. Port Scaffold
- **Structure**:
  - `src/game/` - Core game logic (game.c, gcmd.c, mem.c, frame.c, view.c, input.c, anim.c, task.c, object.c)
  - `src/hle/` - PSP syscall shims (kernel, thread, display, ge, semaphore, etc.)
  - `src/platform/null/` - Null backend
  - `src/main.c` - Entry point
- **Build**: CMake + Ninja + Zig cc (verified end-to-end, zero warnings)
- **Boot chain**: Runs engine init + main loop for configurable frames

#### 7. Subsystem Translations (from Ghidra C → Real C)
- **VRAM pool management** (`mem.c/h`)
- **GU display-list ring** (`gcmd.c/h`) - 64-bit host compatible via side table
- **Frame timing** (`frame.c/h`)
- **View/projection** (`view.c/h`)
- **Input handling** (`input.c/h`)
- **Animation system** (`anim.c/h`)
- **Task manager** (`task.c/h`)
- **Game object state machine** (`object.c/h`)

---

## Active Tasks 🔄

### 1. Remaining CPK0 Variants (2942 files)
**Unsolved flag bytes**: 0xD5 (437), 0xDF (492), 0xF5 (685), 0xE7 (244), 0xF9 (218), 0xE5 (117), 0xB5 (48), 0xD9 (31), 0x55 (55), 0x65 (29), 0xFD (21), 0x35 (60), 0x67 (48), 0xFF (35), 0xE9 (11), 0xEA (1), 0x95 (6), 0xC5 (2), 0xCD (2), 0xBE (1), 0xA7 (1), 0xF6 (1)

**Approach needed**:
- Try 3-byte back-reference formats (16-bit offset + 8-bit length, 20-bit offset + 4-bit length)
- Test MSB-first flag bit ordering
- Investigate 0xD5 files with 0x00-prefixed tags (215/437) - may use different algorithm
- Auto-detect 0x5F sub-variants per file (11-5-off3, 11-3-off4, 11-3-off5, 11-4-off5)

### 2. PTEX Format Mapping
**Format codes found**: 48 unique codes, most common:
- 0x00010101 (1224 textures) - likely RGBA5551 128x128
- 0x00010202 (214) - likely RGBA5551 256x256
- 0x00000000 (70) - empty/invalid
- 0x00010303 (34), 0x00010404 (34) - higher resolution variants

**Format word field order (corrected)**: The format u32 is laid out little-endian as
`[widthExp:8][heightExp:8][pixelFormat:8][flags:8]`, i.e.
`width = 1 << (format & 0xFF)`, `height = 1 << ((format >> 8) & 0xFF)`,
`pixelFormat = (format >> 16) & 0xFF`, `flags = (format >> 24) & 0xFF`.
Verified against direct PTEX files: e.g. 0x00040707 = DXT1 128x128 (dataSize 8192),
0x00040606 = DXT1 64x128 (dataSize 4096). Previous parser had field order reversed.

**PTEX descriptor note**: Direct (LINK-extracted) PTEX files have valid descriptors
(dataOffset/dataSize/format/index). CPK0-decompressed PTEX files have dataOffset=0/dataSize=0
in their descriptors and require a fallback (pixel data at 0x50 or after descriptor array).
PTEX→PNG converter (`tools/ptex-to-png-final.mjs`) updated with corrected field order,
DXT1 decoder, and dataOffset fallback.

**Work needed**:
- Map format bytes to PSP GU pixel formats (T4/T8/T16/T32/DXT1/3/5)
- Determine width/height encoding in format word
- Handle palette data (CLUT)
- Convert to PNG using built-in encoder (`tools/png-encoder.mjs`)

### 3. 3D Model Extraction
**Sources**: PTEX vertex/index buffers, HEAD model headers
**Formats to identify**: PSP GU vertex formats (VTYPE), index buffer formats
**Tools needed**: Parser for model data in PTEX/HEAD files

---

## Blocked Tasks 🚫

### CPK0 0xD5 0x00-prefixed tags (215 files)
- Consistently fail with all tested variants
- May use completely different compression or multi-stream format
- Need to check for block headers, multiple compressed streams

---

## Tools Created

| Tool | Purpose |
|------|---------|
| `tools/batch-decompress-cpk0-final.mjs` | Batch CPK0 decompressor with auto-detection |
| `tools/decode-cpk0.mjs` | Original std-variant decompressor |
| `tools/link.mjs` | LINK container parser/extractor |
| `tools/convert-audio.mjs` | ATRAC3+ → WAV converter |
| `tools/decode-ptex.mjs` | PTEX descriptor parser + raw extractor |
| `tools/png-encoder.mjs` | Pure JS PNG writer (zlib) |
| `tools/ptex-to-png-final.mjs` | PTEX → PNG converter (WIP) |
| `tools/imports.mjs` | HLE stub generator from import table |
| `tools/extract-assets.mjs` | LINK → CPK0 extractor |
| `tools/decode-assets.mjs` | Full asset decoding pipeline |

---

## Key Files

### Reference Documentation
- `port/reference/FUNCTIONS.md` - Function catalog (204 named)
- `port/reference/imports.csv` - Import table (180 functions)
- `port/reference/LINK.md` - LINK format specification
- `port/reference/ASSETS.md` - Asset format notes
- `port/reference/RUNTIME.md` - Runtime behavior

### Build & Verification
- `port/CMakeLists.txt` - Build configuration
- `port/src/main.c` - Entry point
- `tools/check-port.mjs` - Build verification (includes, declarations, braces)

### Manifests
- `port/assets/decoded/cpk0_final_decompress_manifest.json` - CPK0 decompression results
- `port/assets/decoded/manifest.json` - Decoded asset index (4349 payloads)
- `port/assets/textures/ptex_manifest.json` - PTEX container index (826 containers)

---

## Next Steps

### Priority 1: Complete CPK0 Variants
1. Test 3-byte back-reference formats for 0x55, 0x65, 0xFD
2. Investigate 0xD5 0x00-prefixed tags (215 files) - check for block headers
3. Implement per-file auto-detection for 0x5F sub-variants

### Priority 2: PTEX → PNG Pipeline
1. Complete format code mapping to GU pixel formats
2. Fix pixel data offset calculation in descriptors
3. Run batch conversion on all 912 textures

### Priority 3: 3D Model Extraction
1. Analyze HEAD file format (41 files, "Head"/"Prog" magic)
2. Extract vertex/index buffers from PTEX data
3. Map GU vertex types to standard formats (OBJ/GLTF)

### Priority 4: Game Logic Completion
1. Translate remaining Ghidra functions to real C
2. Implement missing HLE syscalls
3. Verify main loop runs without crashes