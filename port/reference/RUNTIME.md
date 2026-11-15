# Recovered C runtime

`BOOT.BIN` statically links newlib. The libc blob starts around `0x0898A84C` and
is one of the most frequently called regions in the game. Naming it removes
thousands of `FUN_...` calls from the decompiled output, so these names are
already applied in Ghidra (`symbols.txt`) and in the dump.

| Address | Name | Evidence |
|---|---|---|
| `0x0898C444` | `abort` | infinite loop calling `sceKernelSelfStopUnloadModule(1)` |
| `0x0898C45C` | `atexit` | pushes a function pointer into the list at `_impure_ptr+0x148` |
| `0x0898C500` | `exit` | runs the atexit list, then calls `0x0898148C` (stop module) |
| `0x0898C5AC` | `malloc` | `_malloc_r(_impure_ptr, size)` wrapper |
| `0x0898C5D0` | `free` | `_free_r(_impure_ptr, ptr)` wrapper |
| `0x0898C5F4` | `memcpy` | forward copy loop |
| `0x0898C634` | `memset` | byte fill loop |
| `0x0898C668` | `strcat` | scan to NUL, then copy |
| `0x0898C6C4` | `strcpy` | copy until NUL |
| `0x0898C708` | `strlen` | count until NUL |
| `0x0898C72C` | `strncmp` | compares up to N, stops at NUL or difference |
| `0x0898C7F4` | `strrev` | in-place reversal |
| `0x0898C860` | `itoa` | repeated division by base, digit table, then `strrev` |
| `0x0898C1C0` | `fprintf` | builds a `va_list` and calls the printf engine `0x0898D1E0` |
| `0x0898C248` | `printf` | same, with `stdout` from `_impure_ptr+8` |
| `0x0898C2A4` | `vsprintf` | anonymous `FILE` over the caller's buffer |
| `0x0898C314` | `_vsprintf_r` | same, with explicit reent |
| `0x0898C3DC` | `vsnprintf` | size-limited; returns -1 when the result would overflow |
| `0x0898D084` | `fwrite` | 0x80-byte buffering into `FILE*` |

Float helpers (the binary uses soft-float for some operations):

| Address | Name | Evidence |
|---|---|---|
| `0x0898ACC0` | `sqrtf` | exponent/mantissa Newton iterations, NaN for negatives |
| `0x0898AE00` | `cosf` | `1/2!`, `1/4!`, `1/6!` polynomial constants |
| `0x0898B76C` | `sinf` | `1/3!`, `1/5!`, `1/7!` constants |
| `0x0898B86C` | `logf` | `(x-1)/(x+1)` series, `0x3EE00000` range split |
| `0x0898BB4C` | `fabsf` | clears bit 31 |
| `0x0898BCA4` | `ldexpf` | adds the exponent and rescales on overflow/underflow |
| `0x0898BE60` | `copysignf` | magnitude of the first argument, sign of the second |

Notes:

- The printf engine itself is `0x0898D1E0` (format walker) with the core at
  `0x0898D2D0`; they were left unnamed because their exact ABI needs more care.
- `0x0898C014` and `0x0898C124` are the newlib cleanup/exit-proc internals; they
  are not needed in a host port and are also left unnamed.
- `_impure_ptr` lives at `PTR_DAT_089CA7F4`. The port replaces the whole
  reentrancy machinery with the host C library (`mhx_game_runtime_reset`).
