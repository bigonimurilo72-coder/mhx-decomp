#pragma once
/*
 * Stable, language-agnostic ABI for the Mega Man: Maverick Hunter X port.
 *
 * Everything here is plain C with a fixed layout, so any host language can bind
 * to it through its FFI (ctypes, cffi, JNA, P/Invoke, wasm-bindgen, ...). The
 * game core never exposes Ghidra types or PSP registers through this header.
 *
 * Design rules:
 *   - no pointers into internal memory are returned; callers pass buffers in
 *   - all structs are POD and little-endian (the PSP is little-endian)
 *   - the ABI version is bumped only on breaking changes
 */

#include "mhx/types.h"

#define MHX_ABI_VERSION 1u

/* ---- result codes ------------------------------------------------------ */
typedef enum mhx_result {
	MHX_OK = 0,
	MHX_ERR_INVALID = -1,
	MHX_ERR_NOT_FOUND = -2,
	MHX_ERR_UNSUPPORTED = -3,
	MHX_ERR_IO = -4,
} mhx_result;

/* ---- input snapshot ---------------------------------------------------- */
/* Buttons use the MHX_PAD_* bits from types.h (identical to sceCtrl). */
typedef struct mhx_input {
	u32 buttons;
	u32 changed; /* buttons that changed since the previous poll */
} mhx_input;

/* ---- asset descriptor -------------------------------------------------- */
/* Identifies one decoded asset from port/assets/decoded/manifest.json. */
typedef struct mhx_asset_id {
	u32 source_hash; /* FNV-1a of the source LINK file path, 0 = any */
	u32 index;       /* record index inside that LINK file */
	u32 tag;         /* original LINK tag */
} mhx_asset_id;

/* ---- lifecycle --------------------------------------------------------- */
/* Initialise the core. `assets_dir` is the directory containing manifest.json
 * (may be NULL to use the backend default). Returns MHX_OK on success. */
mhx_result mhx_abi_init(const char *assets_dir);

/* Release all resources. Safe to call multiple times. */
void mhx_abi_shutdown(void);

/* ABI version this build was compiled against. */
u32 mhx_abi_version(void);

/* ---- frame loop -------------------------------------------------------- */
/* Poll input and run one frame. Returns MHX_OK normally; any error means the
 * caller should stop. `input` may be NULL to keep the previous snapshot. */
mhx_result mhx_abi_tick(const mhx_input *input);

/* Request a clean exit (the next tick returns MHX_OK with *done set). */
void mhx_abi_request_quit(void);

/* Set to true once the core has finished (after mhx_abi_request_quit). */
int mhx_abi_is_done(void);

/* ---- assets ------------------------------------------------------------ */
/* Load a decoded asset into a caller-provided buffer.
 *   - kind: 0 = raw bytes, 1 = image (decoded to RGBA8888 by the backend),
 *           2 = audio (16-bit signed interleaved)
 * `out` receives the byte count actually written; `out_frames` (audio only)
 * receives the frame count. Returns MHX_ERR_NOT_FOUND if the id is unknown. */
mhx_result mhx_abi_load_asset(const mhx_asset_id *id, int kind, void *buffer, u32 buffer_size,
	u32 *out_bytes, u32 *out_frames);

/* ---- engine state (read-only introspection) ---------------------------- */
/* Copy the raw engine state blob (for debugging / tooling). `size` is clamped
 * to the real size. Returns the number of bytes copied. */
u32 mhx_abi_read_state(void *buffer, u32 size);