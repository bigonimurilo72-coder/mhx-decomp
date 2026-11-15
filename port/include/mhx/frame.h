#pragma once
/*
 * Frame timing and buffer swap - recovered from BOOT.BIN
 * 0x08925B10 / 0x08925AB4 / 0x08925928 / 0x08925EB0.
 *
 * The engine state block keeps, at fixed offsets:
 *
 *   +0x05 u8  run flag (0 = keep running)
 *   +0x06 u8  swap flag: toggled every frame, selects the front buffer
 *   +0x07 u8  present mode (0, 1 or >=2 - selects the finish command)
 *   +0x08 u32 EDRAM base (sceGeEdramGetAddr)
 *   +0x5CA0 u32 next-free VRAM pointer
 *   +0x5CA4 u32 VRAM limit
 */

#include "mhx/types.h"
#include "mhx/gcmd.h"

/* ---- FUN_08925B10: advance one frame ------------------------------------ */
/* Bumps the frame counter, clears the swap latch and waits for vblank. The
 * frame counter is the first word of the block. */
void mhx_frame_tick(u32 *state_words);

/* ---- FUN_08925AB4: pick the front buffer -------------------------------- */
/* Toggles the swap flag and points +0x5CA0 at the start of the VRAM region
 * that the next display list will use. */
void mhx_frame_swap(u32 *state_words);

/* ---- FUN_08925928: VRAM bump allocator --------------------------------- */
/* Reserves `size` bytes from the current VRAM pool. Returns 0 when the pool
 * is exhausted. */
u32 mhx_vram_reserve(u32 *state_words, u32 size);

/* ---- FUN_08925EB0: present one frame ----------------------------------- */
/* Builds the 12-word terminating list, points the display at the new frame
 * buffer and splices the list into `list`. */
void mhx_frame_present(u32 *state_words, mhx_gcmd_list *list);

/* ---- host-side VRAM translation ----------------------------------------- */
/* Translate a PSP VRAM address (0x09000000-0x09FFFFFF) to a host pointer.
 * Returns NULL for addresses outside the backed range. */
void *mhx_vram_to_host(u32 vram_addr);

/* Initialize the host-side backing store for the frame buffer region
 * (0x09000000-0x09100000). Must be called before any VRAM translation. */
void mhx_vram_init_frame_buf_backing(void);