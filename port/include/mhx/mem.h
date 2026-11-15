#pragma once
/*
 * VRAM pool allocator - recovered from BOOT.BIN 0x0892296C / 0x08922C90.
 *
 * The engine carves the PSP's VRAM (0x09000000..0x09FFFFFF) into fixed pools.
 * Each pool is described by a 0x1CC-byte header that lives inside the game's
 * state block and points back into VRAM:
 *
 *   offset 0x000  u32 total size in bytes
 *   offset 0x004  u32 VRAM base address
 *   offset 0x008  u32[0x6A] free-list heads (11 chains of 8 words each)
 *   offset 0x1C8  u32 end marker (always 0)
 *
 * The type is kept as a word array so translated code can index it exactly the
 * way the dump does (`param_1[0x72]`), which keeps the layout verifiable
 * against the original instead of relying on field names.
 */

#include "mhx/types.h"

#define MHX_VRAM_POOL_WORDS (0x1CC / 4)

typedef struct mhx_vram_pool {
	u32 word[MHX_VRAM_POOL_WORDS];
} mhx_vram_pool;

/* FUN_0892296C - attach a pool to a VRAM region. `base`/`size` are the VRAM
 * addresses used by the engine (0x9200000/0x20000, 0x9220000/0x100000,
 * 0x9320000/0x200000, 0x9520000/0x5A0000). */
void mhx_vram_pool_init(mhx_vram_pool *pool, u32 base, u32 size);

/* FUN_08922C90 - same layout, but the size/base are already stored in the
 * pool (used when a slot's pool is re-initialised in place). */
void mhx_vram_pool_reset(mhx_vram_pool *pool);

/* FUN_0898054C - clear the EDRAM command area (DAT_08A2B3D8). */
void mhx_vram_clear_edram(void);

/* FUN_089804D8 - wipe the three display-list descriptor slots. */
void mhx_vram_init_slots(u8 *slots);

/* FUN_089805B8 - reserve one free slot (0x1E8 bytes) and initialise its pool.
 * Returns the slot index, or -1 when all three are taken. */
int mhx_vram_alloc_slot(u8 *slots, u8 tag, u32 base, u32 size);

/* FUN_08980588 - initialise the pool of the slot with the given tag. */
void mhx_vram_bind_slot(u8 *slots, u8 tag);

/* FUN_089806B0 - find the first free (or tagged) slot; NULL when none. */
u8 *mhx_vram_find_slot(const u8 *slots, u8 tag);