# Porting guide

This tree is a *translation scaffold*: the PSP-specific shell is already split
out, so the remaining work is (a) choosing a backend, (b) implementing the HLE
calls the game actually uses, and (c) translating game functions from the dump
in `decompiled/all/`.

Nothing below assumes C. The C core is the reference implementation; the same
structure works if you move the game logic to Rust, C#, TypeScript, Zig, Go or
anything else.

---

## 1. The three layers

| Layer | Files | Portable? | Notes |
|---|---|---|---|
| Game logic | `src/game/*`, translated `FUN_*` units | yes | plain C, no OS headers, no PSP registers |
| HLE (PSP API) | `src/hle/*`, `include/mhx/hle.h`, `include/mhx/sce/*` | yes | one function per imported `sce*`; can be implemented over a host OS, SDL, or delegated to PPSSPP-style HLE |
| Platform | `include/mhx/platform.h`, `src/platform/<backend>/*` | no | the only layer that knows about windows, files, clocks, threads |

The rule is simple: **game code may call `sce*` and `mhx_platform_*`; it may not
call `fopen`, `SDL_*`, `CreateWindow`, `std::thread`, etc.** That is what makes
the code reusable on another stack.

---

## 2. Minimum contract a backend must satisfy

`include/mhx/platform.h` is intentionally small. Semantics that matter:

| Function | Contract |
|---|---|
| `mhx_platform_init` | called once before anything else; return `false` on failure |
| `mhx_platform_assets_dir` / `save_dir` | stable strings for the whole process |
| `mhx_platform_log` | printf-style; used by HLE stubs so missing calls are visible |
| `mhx_platform_ticks_us` | monotonic microseconds, never goes backwards |
| `mhx_platform_sleep_ms` | may over-sleep; the frame loop only uses it to cap at 60 Hz |
| threads | `priority` follows PSP rules (lower value = higher priority); `start` runs the entry point; `thread_exit` terminates the *calling* thread |
| `mhx_file_*` | binary-safe; `seek` is absolute; `size` returns 0 if unknown |
| video | `begin_frame` / `end_frame` bracket one present; geometry arrives later through the `sceGe` HLE layer |
| audio | `submit` receives signed 16-bit interleaved frames (once the mixer is ported) |
| pad | `buttons` uses the `MHX_PAD_*` bits from `types.h` (same values as `sceCtrl`) |
| `should_quit` | polled once per frame |

`src/platform/null/platform_null.c` is the reference implementation. Copy it to
`src/platform/sdl/`, include SDL, and register it in `port/CMakeLists.txt`.

### If the host language is not C

Expose exactly the functions above through `extern "C"` / FFI and let the host
own the loop:

```text
host: create window → call mhx_platform_init → call mhx_game_run
      (mhx_game_run blocks; each frame calls back into host via platform.h)
```

The C core never needs to know the host language. Conversely, if you rewrite
the core in another language, `platform.h` is the checklist of things that
language must provide.

---

## 3. Order of work that pays off fastest

### Step 1 - display and GE (renders something)

1. `sceDisplaySetMode`, `sceDisplaySetFrameBuf`, `sceDisplayWaitVblankStart`,
   `sceDisplayGetVcount`, `sceDisplayGetFramePerSec` (7 imports).
2. `sceGe_user` (5 imports): `sceGeEdramGetAddr`, `sceGeEdramSetAddrTranslation`,
   `sceGeListEnQueue`, `sceGeListSync`, `sceGeDrawSync`.
3. The engine writes GU command lists into EDRAM and enqueues them. A minimal
   backend can parse those lists directly; a real one translates them to
   OpenGL/Vulkan/WebGPU. Start by dumping each list to a file
   (`port/build/gedump/NNNN.bin`) and comparing with captures from PPSSPP.

The display is 480x272 (16:9). `FUN_08925B64` calls
`sceDisplaySetMode(0, 0x1E0, 0x110)`, so this is confirmed by the binary.

### Step 2 - file I/O and the pack loader

`sceIoOpen` / `sceIoRead` / `sceIoClose` / `sceIoLseek` (12 IoFileMgr imports)
plus the game's own pack loader (`rockx_pack.loc` + `.dat`, see
[FORMATS.md](FORMATS.md)). This unlocks `LINK` resources.

### Step 3 - threads and time

Already implemented in `src/hle/kernel.c` (create/start/exit/check-callback).
Add `sceKernelDelayThread`, `sceKernelGetSystemTimeLow`,
`sceKernelGetSystemTimeWide` when the game asks for them.

### Step 4 - audio

`sceAudio` (9), `sceSasCore` (21), `sceAtrac3plus` (14), `sceMpeg` (6/24).
The `LINK` payloads are RIFF/WAVE ATRAC3plus (see FORMATS.md), so decoding can
be delegated to `ffmpeg`/`libav` or a platform codec.

### Step 5 - game logic

Translate from `decompiled/all/`, following `reference/FUNCTIONS.md`:

1. Entry chain first: `module_start` → `user_main` → `FUN_0892A5B8` →
   `FUN_08985478` (boot), `FUN_08925B64` (engine init), `FUN_089257B8` (loop).
2. Then the subsystems called by the loop, in order (the addresses are in the
   comment block of `src/game/game.c`).
3. Use `symbols.txt` as the shared naming dictionary: every rename goes there
   and is re-applied with `ghidra_scripts/ApplyNames.java`.

---

## 4. Translating Ghidra C to portable C

| Ghidra | Port |
|---|---|
| `undefined1/2/4/8` | `u8/u16/u32/u64` |
| `byte`, `ushort`, `uint` | `u8`, `u16`, `u32` |
| `int` | `s32` when the width matters, `int` otherwise |
| `code *` | function pointer typedef from the owning module header |
| `DAT_08xxxxxx` | named global / field in the recovered state struct |
| `param_1` | name from the call site; keep the address in a comment |
| `in_k0`, `in_gp`, `in_sp` | PSP ABI artifacts; see below |
| `(x << 16) \| (y & 0xffff)` address pairs | plain pointer / `MHX_HI16`/`MHX_LO16` helpers |

Special cases worth knowing:

- **`in_k0`**: on PSP, `$k0` points at a per-thread kernel context block. The
  common `*(int **)(in_k0 + 4) = ...` in `user_main` is runtime bookkeeping,
  not game logic. In the port it becomes `mhx_game_runtime_reset()`.
- **VFPU**: the Allegrex extension renders most VFPU arithmetic as helper
  calls (`vadd_q(...)`). Treat those as ordinary vector math and use the host's
  SIMD or a small `vec4/mat4` library.
- **64-bit arguments**: Ghidra needs "Use Custom Storage" for some functions;
  check the disassembly when a signature looks wrong.
- **Pointers are 32-bit**: never memcpy a PSP structure containing pointers
  into a 64-bit host struct. Either convert to offsets, or widen the fields
  explicitly when loading.
- **Endianness**: PSP is little-endian. All loaders here assume LE.

Keep the original address in a comment on every translated function; it is the
only reliable way to diff against the dump later.

---

## 5. Validating a translation

The scaffold now builds and runs headlessly (Zig + CMake + Ninja; see
[docs/STATUS.md](STATUS.md)). The intended loop for new translations is:

1. Build with `-DMHX_BACKEND=null` and run the entry chain; every unimplemented
   import logs once (`mhx_hle_unimplemented`), which gives you a to-do list in
   the order the game hits it.
2. Run the same scene in PPSSPP and compare a function's inputs/outputs
   (PPSSPP exports a `.sym` map that can be loaded back into Ghidra, so names
   round-trip).
3. For pure helpers (math, string, random, checksums), write a table-driven
   test that feeds the same inputs as the original and compares outputs.

---

## 6. Memory model

- Main RAM: 32 MiB (PSP-1000), 64 MiB (2000+). The game targets the 32 MiB
  layout; the state block alone is > 0x6000 bytes, plus four VRAM pools
  (0x20000 + 0x100000 + 0x200000 + 0x5A0000 = ~7.6 MiB of EDRAM).
- EDRAM/VRAM is a separate 2 MiB region on real hardware; `sceGeEdramGetAddr`
  returns its base. On a host backend, allocate one buffer and treat it as
  EDRAM so translated code that does pointer arithmetic stays valid.
- Keep `mhx_game_state` (currently a zeroed blob in `src/game/game.c`) as the
  single owner of engine memory. Split it into real structs as fields get
  named; do not scatter globals.

---

## 7. What not to port

- The PRX loader / module start ABI: replaced by `main()` and the HLE.
- The encrypted `USRDIR/module/*.prx` modules: only needed if you want the
  original audio/video codecs. Use host codecs instead.
- The newlib C runtime initialization inside `user_main`: replaced by
  `mhx_game_runtime_reset()`.
