# Mega Man: Maverick Hunter X - source port

Portable source tree produced from the reverse engineering work in the parent
directory. The goal is a **readable, organised, backend-agnostic game core**:
the game logic never talks to a window, a GPU API, an audio device or the
filesystem directly, so the same C sources can be driven by an SDL backend, a
custom renderer, or a host written in another language.

> This repository contains no game assets. Extract them from a copy of the game
> you own. See [assets/README.md](assets/README.md).

## Quick start

```sh
# from the repository root (F:\MegaCrioulo\decomp)

# Windows, verified: Zig ships its own C runtime (MinGW-w64 CRT), so the
# Windows SDK / Visual Studio is not required.
cmake -S port -B port/build -G Ninja -DMHX_BACKEND=null ^
      -DCMAKE_C_COMPILER=zig -DCMAKE_C_COMPILER_ARG1=cc
cmake --build port/build
set MHX_FRAMES=10
port\build\mhx.exe
```

```sh
# Linux / macOS with a normal toolchain
cmake -S port -B port/build -DMHX_BACKEND=null
cmake --build port/build
MHX_FRAMES=10 port/build/mhx
```

`MHX_FRAMES` caps the headless run (default 1). One frame takes ~16.6 ms, so
`MHX_FRAMES=60` runs for about a second - enough to exercise the loop.

The `null` backend is headless: it logs, runs the frame loop and does not open
a window. It always builds, has no third-party dependencies, and doubles as the
reference implementation of the backend interface.

> Build status: **verified** with Zig 0.17.1 + CMake 4.4.4 + Ninja 1.13.2 -
> zero warnings, boot chain runs, exit status 0. See [docs/STATUS.md](docs/STATUS.md)
> for the exact versions and the honest state of every other part. Plain
> `clang` on Windows needs the MSVC/Windows SDK headers, so use Zig there.

## Layout

```
port/
  include/mhx/
    types.h            fixed-width types + PSP pad bits (no platform headers)
    platform.h         the only API a backend has to implement
    game.h             translated entry points (module_start, user_main, main)
    hle.h              hand-written PSP API prototypes with real signatures
    sce.h              umbrella over the generated per-library headers
    sce/<Library>.h    generated from BOOT.BIN's .lib.stub (NID + stub address)
  src/
    main.c             host entry: init backend, run game, shut down
    game/
      module_start.c   translated 1:1 (BOOT.BIN 0x08980F34)
      user_main.c      translated 1:1 (BOOT.BIN 0x08980FF0)
      game.c           main + frame loop shell (BOOT.BIN 0x0892A5B8 / 0x089257B8)
    hle/
      kernel.c         threads, SDK/compiler version, exit (7 imports)
      generated/
        sce_stubs.c    173 weak stubs, regenerate with tools/imports.mjs
    platform/
      null/            dependency-free headless backend
  reference/
    imports.csv       180 imports: library, NID, stub address, resolved name
    IMPORTS.md        same, grouped by library, human readable
    implemented.txt   imports that have hand-written HLE code
    functions.csv     all 6603 Ghidra functions, sorted by address
    FUNCTIONS.md      index: named symbols, largest functions, code map
    LINK.md           per-file LINK record counts + payload magics
    RUNTIME.md        recovered newlib functions (malloc, printf, math, ...)
  assets/             extracted list with manifest + original byte ranges
  docs/
    PORTING.md        how to port this to another language/framework
    FORMATS.md        every container/format verified so far
    STATUS.md         what is translated, stubbed or still missing
```

## How the pieces fit

```text
main.c
  └─ platform backend (null, SDL, ...)
       └─ mhx_game_run
            └─ module_start        creates "user_main"
                 └─ user_main      parses argv, calls game main, exits
                      └─ game main  boot init → engine init → frame loop
                           ├─ game logic (translated FUN_* functions)
                           └─ HLE calls (sceKernel*, sceDisplay*, sceGe*, ...)
                                └─ platform backend again
```

Two rules keep it portable:

1. **Only `src/platform/` includes OS/API headers.** Everything else includes
   `mhx/platform.h`.
2. **Everything that touches the PSP is a named `sce*` function.** Reimplement
   those (or forward them to an emulator-style HLE) and the game code is
   portable as-is.

## Regenerating the generated parts

All generated files are reproducible from the original executable:

```sh
# import table -> reference/imports.csv, IMPORTS.md, headers, weak stubs
node tools/imports.mjs --elf "Extraido/PSP_GAME/SYSDIR/BOOT.BIN" \
                       --niddb tools/data/ppsspp_niddb.xml --port port

# function index from the Ghidra dump
node tools/function-index.mjs

# assets (already extracted, listed here for completeness)
node tools/extract-assets.mjs pack --loc "Extraido/PSP_GAME/USRDIR/rockx_pack.loc" \
     --dat "Extraido/PSP_GAME/USRDIR/rockx_pack.dat" --out port/assets/rockx --name rockx
node tools/extract-assets.mjs pbp  --file "Extraido/PSP_GAME/USRDIR/share_MP.dat" \
     --out port/assets/share_MP

# LINK containers
node tools/link.mjs info port/assets/rockx/063_link_0x08968000.bin
node tools/link.mjs split-all --glob port/assets/rockx --out port/assets/link_payloads
node tools/link.mjs index --glob "port/assets/rockx,port/assets/trial_rockman" --out port/reference/LINK.md

# static self-check (includes, sce* declarations/definitions, CMake sources)
node tools/check-port.mjs --port port
```

Next: [docs/PORTING.md](docs/PORTING.md) ·
[docs/FORMATS.md](docs/FORMATS.md) ·
[docs/STATUS.md](docs/STATUS.md)
