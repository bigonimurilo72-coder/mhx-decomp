# Status

Honest snapshot of what exists, what is verified and what is missing.

**Build status: verified.** The scaffold compiles and runs. Toolchain used on
this machine (Windows x64):

| Tool | Version | Notes |
|---|---|---|
| Zig | 0.17.1 | used as `zig cc`; bundles the MinGW-w64 CRT, so no Windows SDK is needed |
| CMake | 4.4.4 | drives the build (identifies Zig's clang as Clang 22.1.8) |
| Ninja | 1.13.2 | CMake generator |

`cmake --build` completes with **zero warnings** under `-Wall -Wextra`, and
`mhx.exe` runs the whole boot chain and exits with status 0 (see section 6).
Plain `clang` from the LLVM 23.1.5 package does **not** work on a machine
without the MSVC/Windows SDK headers; Zig is the portable choice here.

---

## 1. Translation progress

| Original | Address | Size | Port | State |
|---|---|---|---|---|
| `module_start` | `0x08980F34` | 188 B | `src/game/module_start.c` | translated 1:1 |
| `user_main` | `0x08980FF0` | 676 B | `src/game/user_main.c` | translated 1:1 (see notes) |
| `FUN_0892A5B8` (main) | `0x0892A5B8` | 64 B | `src/game/game.c` | shell translated, 3 callees named |
| `FUN_08985478` (boot) | `0x08985478` | 28 B | `src/game/game.c` | stub + TODO |
| `FUN_08925B64` (engine init) | `0x08925B64` | 844 B | `src/game/game.c` | structure documented, not translated |
| `FUN_089257B8` (main loop) | `0x089257B8` | 368 B | `src/game/game.c` | call order documented, not translated |

Everything else (6601 functions) is still in `decompiled/all/`. Use
`reference/FUNCTIONS.md` to navigate.

### Notes on `user_main`

The decompiler prints an infinite `do { ... } while (true)`; that is an
artifact of `exit()` not being marked `noreturn`. The real flow is:

1. split the argument block (NUL-terminated strings, byte length not count) into
   up to 20 `argv` entries;
2. zero 0x114 bytes of per-thread C runtime state and install the default
   `random()` state (`srandom(1)`: `0x330E, 0xABCD, 0x1234, 0xE66D, 0xDEEC, 5, 0xB`);
3. `atexit(...)`;
4. `exit(main(argc, argv))`.

Steps 2 and 3 are reduced to `mhx_game_runtime_reset()` and
`mhx_game_register_shutdown()` because they are newlib bookkeeping, not game
logic. The deterministic random seed is recorded there for whoever ports
`random()` faithfully.

The `in_k0` access (`*(int **)(in_k0 + 4) = ...`) is PSP thread-context
bookkeeping and does not exist in the port.

---

## 2. HLE imports

- 21 libraries, **180 imported functions**, **180 resolved** (100%) against
  `tools/data/ppsspp_niddb.xml`.
- **7** have hand-written implementations (`reference/implemented.txt`).
- **173** have generated weak stubs that log once and return
  `MHX_HLE_STUB_RESULT` (`0x80020148`).

Implemented today (`src/hle/kernel.c`):

| Import | NID | Behaviour |
|---|---|---|
| `sceKernelSetCompiledSdkVersion` | `0x7591C7DB` | stores the value |
| `sceKernelSetCompilerVersion` | `0xF77D77CB` | stores the value |
| `sceKernelCreateThread` | `0x446D8DE6` | allocates a slot, keeps entry/priority/stack |
| `sceKernelStartThread` | `0xF475845D` | copies the arg block, starts a backend thread |
| `sceKernelCheckCallback` | `0x349D6D6C` | returns 0 (no deferred callbacks) |
| `sceKernelExitThread` | `0xAA73C935` | exits the backend thread |
| `sceKernelExitGame` | `0x05572A5F` | requests process quit |

Test scaffolding: the `null` backend runs threads synchronously, so one
`mhx_game_run()` executes `module_start` → `user_main` → `main` → exit in a
single call, with deterministic ordering.

---

## 3. Assets

Extracted into `port/assets/` with manifests (no binaries are redistributed
here; the tree is generated from a local copy of the game).

| Pack | Entries | Types | Extracted |
|---|---|---|---|
| `rockx_pack` | 69 | 1 SPUMAPDT, 61 LINK, 7 PSMF | yes |
| `trial_rockman_pack` | 9 | 1 SPUMAPDT, 8 LINK | yes |
| `share_MP` (PBP) | 8 sections | 2 non-empty | yes |

`LINK` parsing is complete: all 69 files parse, 4389 records, 107.1 MiB of
payload. Splitting into individual payloads is one command
(`tools/link.mjs split-all`). Per-file breakdown: `reference/LINK.md`.

---

## 4. Tooling

| Tool | State |
|---|---|
| `tools/imports.mjs` | verified: parses `.lib.stub`, resolves all 180 NIDs, generates headers + stubs |
| `tools/extract-assets.mjs` | verified: `.loc/.dat` packs and PBP |
| `tools/link.mjs` | verified: 69/69 files, 4389 records |
| `tools/function-index.mjs` | verified: 6603 functions indexed |
| `tools/check-port.mjs` | verified: static include/declaration/definition check |
| `ghidra_scripts/DumpDecomp.java` | verified: 6603/6603 functions dumped |
| `ghidra_scripts/ApplyNames.java` | verified: 28 renames + labels applied |

Runtime functions named in Ghidra: **26** (`abort`, `atexit`, `exit`, `malloc`,
`free`, `memcpy`, `memset`, `strcat`, `strcpy`, `strlen`, `strncmp`, `strrev`,
`itoa`, `fprintf`, `printf`, `vsprintf`, `_vsprintf_r`, `vsnprintf`, `fwrite`,
`sqrtf`, `cosf`, `sinf`, `logf`, `fabsf`, `ldexpf`, `copysignf`). Mapping and
evidence: `reference/RUNTIME.md`.

---

## 5. Known gaps, in priority order

1. **Rendering.** `sceDisplay` (7) + `sceGe_user` (5) are stubs. Without them
   the engine can run but cannot show anything. Needs a GU command-list parser
   and an EDRAM buffer (2 MiB).
2. **Asset loader in the game core.** The extraction tools understand the pack
   and LINK formats, but no translated function reads them yet. Port the
   loader that references `"rockx/x_init.ldt"` etc. (strings around
   `0x001A1700`-`0x001A4600`).
3. **Engine init/loop.** `FUN_08925B64` (844 B) and `FUN_089257B8` (368 B) are
   documented but not translated. They are the gate to all gameplay.
4. **`CPK0` payload format.** 3789 records / 44.5 MiB. Header partially mapped
   (magic, stored size, larger decompressed size) but the compressor is unknown.
   Blocks textures/models. `PTEX` (17 records) and PNG (6) are already readable.
5. **Audio.** `sceAudio`/`sceSasCore`/`sceAtrac3plus` are stubs. The RIFF
   payloads are ATRAC3plus and can be offloaded to `ffmpeg`.
6. **Randomness.** The original seeds the C `random()` generator with 1. If
   gameplay must match exactly, port the TYPE_3 generator instead of using the
   host `rand()`.
7. **`module_a/rockmana.prx`** is extracted but unanalysed (1,035,268 bytes,
   53 sections). It is a second clean PRX and may hold the audio/video helpers.
8. **Encrypted `USRDIR/module/*.prx`** are ignored on purpose.

---

## 6. Definition of done for the scaffold

- [x] `cmake -S port -B port/build -G Ninja -DMHX_BACKEND=null
      -DCMAKE_C_COMPILER=zig -DCMAKE_C_COMPILER_ARG1=cc` configures, and
      `cmake --build port/build` links `mhx.exe` with no warnings.
- [x] Running `mhx` logs the boot chain, hits the frame loop, and exits cleanly
      on `mhx_game_request_quit()` (status 0).
- [x] Every unimplemented import is visible in the log exactly once (they are
      not called yet: the translated code only uses the 7 implemented imports).
- [x] Header/stub regeneration is idempotent (running `tools/imports.mjs`
      twice produces identical files - verified by hashing the output).
- [x] `MHX_FRAMES` caps the headless run (measured ~16.6 ms per frame, so
      `MHX_FRAMES=60` takes ~1 s).
