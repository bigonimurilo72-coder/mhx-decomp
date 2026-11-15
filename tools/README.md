# Tools

Node.js scripts (no dependencies) used to turn the game files into the portable
tree. All paths are relative to the repository root.

| Script | What it does |
|---|---|
| `imports.mjs` | Parses the PRX `.lib.stub` import table, resolves all NIDs, writes `port/reference/imports.csv`, `IMPORTS.md`, `imports_symbols.txt`, `port/include/mhx/sce/*.h`, `port/src/hle/generated/sce_stubs.c` |
| `extract-assets.mjs` | Splits `.loc`/`.dat` packs (`pack`) and PSP PBP files (`pbp`) into `port/assets/` |
| `link.mjs` | `info` / `split` / `split-all` / `index` for LINK containers |
| `function-index.mjs` | Builds `port/reference/functions.csv` + `FUNCTIONS.md` from the Ghidra dump |
| `check-port.mjs` | Static self-check: includes, `sce*` declarations/definitions, CMake sources, brace balance |

## Typical full regeneration

```sh
node tools/imports.mjs --elf "Extraido/PSP_GAME/SYSDIR/BOOT.BIN" \
                       --niddb tools/data/ppsspp_niddb.xml --port port
node tools/function-index.mjs
node tools/link.mjs index --glob "port/assets/rockx,port/assets/trial_rockman" \
                          --out port/reference/LINK.md
node tools/check-port.mjs --port port
```

## Notes

- `imports.mjs` reads `port/reference/implemented.txt`: any symbol listed there
  is skipped when generating headers and weak stubs, so the hand-written
  prototype in `port/include/mhx/hle.h` wins.
- `link.mjs` exports `parseLink(buffer)` for use from other scripts.
- `function-index.mjs` expects `decompiled/all/functions.csv` (produced by
  `ghidra_scripts/DumpDecomp.java` via `dump.cmd all`).
- `tools/data/ppsspp_niddb.xml` is the PPSSPP NID database from
  [pspdev/psp-ghidra-scripts](https://github.com/pspdev/psp-ghidra-scripts).
