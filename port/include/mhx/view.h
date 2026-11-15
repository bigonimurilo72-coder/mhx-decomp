#pragma once
/*
 * View / projection block - recovered from BOOT.BIN
 * 0x08926788 / 0x0897D31C / 0x0897D3F0 / 0x0897D4A4 / 0x0897D54C /
 * 0x0897D6AC / 0x0897D758 / 0x0897D884 / 0x0897D938.
 *
 * The engine keeps a "view" object (base 0x089EF690 in the dump) that holds a
 * double-buffered set of scene transforms. Each scene slot is 0x1600 bytes and
 * the active one is selected by a byte at +0x2C00:
 *
 *   +0x2C00 u32 active scene index (0 or 1)
 *   +0x0000..+0x0138  transform matrix words
 *   +0x013C..+0x0150  viewport (scale/offset packed as GU floats)
 *
 * FUN_08926788 fills the identity matrix, FUN_0897D4A4 / FUN_0897D54C write the
 * viewport and scissor, FUN_0897D6AC writes the clear colour, and FUN_0897D938
 * emits the full 0xD4-byte projection command block.
 */

#include "mhx/types.h"

/* Global view state (DAT_089EF690 in original). Defined in game.c. */
extern u8 *g_view_state;

/* FUN_08926788 - write the identity matrix into `out[0..15]`. */
void mhx_view_identity(u32 *out);

/* FUN_0897D31C - initialise a view object: identity matrix in both scene slots
 * and two display lists (0x100 and 5 entries) per slot. */
void mhx_view_init(u8 *view);

/* FUN_0897D3F0 - set the active scene index. */
void mhx_view_set_scene(u8 *view, u32 index);

/* FUN_0897D4A4 - write the viewport: half-width/half-height and the width and
 * height as GU float commands. */
void mhx_view_set_viewport(u8 *view, u32 width, u32 height, u32 half_w, u32 half_h);

/* FUN_0897D54C - write the scissor rectangle. */
void mhx_view_set_scissor(u8 *view, u32 x, u32 y, u32 z, u32 w);

/* FUN_0897D6AC - write the clear colour. */
void mhx_view_set_clear_color(u8 *view, u32 color);

/* FUN_0897D938 - emit the 53-word (0xD4-byte) projection block into `out`.
 * `view` selects the active scene slot. */
void mhx_view_build_projection(u8 *view, u32 *out);

/* FUN_0897D758 - reserve 0xD4 bytes of VRAM, build the projection block and
 * splice it (plus the two scene lists) into the engine display list. */
void mhx_view_submit_projection(u8 *view, u32 *state_words, struct mhx_gcmd_list *list);

/* FUN_0897D884 - re-link the scene lists before submit (both slots, both
 * rings). */
void mhx_view_relink(u8 *view, u32 swap_index);