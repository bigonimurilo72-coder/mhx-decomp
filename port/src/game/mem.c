/*
 * VRAM pool allocator - translated from BOOT.BIN.
 *
 * FUN_0892296C / FUN_08922C90 build the engine's own allocator on top of the
 * four fixed VRAM pools created by FUN_08925B64. FUN_089804D8 / FUN_089805B8 /
 * FUN_08980588 / FUN_089806B0 manage the display-list descriptor slots that
 * sit in the engine state block right next to the pools.
 *
 * The layout is kept word-addressed on purpose: the dump indexes it as
 * `param_1[0x72]`, and the same indexing is the clearest way to prove the port
 * matches the original byte for byte.
 *
 * References to `DAT_08A2B3D8` / `DAT_08A2B3D6` in the dump are the engine
 * state pointer; those values are passed in explicitly here.
 *
 * On non-PSP platforms, VRAM addresses (0x9200000, etc.) are not directly
 * accessible. We allocate host memory for each VRAM region and store the
 * host pointer in word[0x70] (low 32 bits) and word[0x71] (high 32 bits).
 */

#include <stdlib.h>
#include <string.h>

#include "mhx/hle.h"
#include "mhx/mem.h"
#include "mhx/platform.h"

/* Get the host-side VRAM backing store for a pool. Allocates on first use. */
static u8 *mhx_vram_pool_get_host_ptr(mhx_vram_pool *pool, u32 size) {
	u32 *w = pool->word;
	u64 host_ptr = ((u64)w[0x71] << 32) | w[0x70];
	if (host_ptr == 0) {
		u8 *mem = calloc(1, size);
		if (mem == NULL) {
			mhx_platform_log(MHX_LOG_ERROR, "failed to allocate VRAM backing store (%u bytes)", size);
			return NULL;
		}
		host_ptr = (u64)(uptr)mem;
		w[0x70] = (u32)host_ptr;
		w[0x71] = (u32)(host_ptr >> 32);
	}
	return (u8 *)(uptr)host_ptr;
}

/* ---- FUN_0892296C: attach a pool to a VRAM region ---------------------- */

void mhx_vram_pool_init(mhx_vram_pool *pool, u32 base, u32 size) {
	u32 *w = pool->word;
	u8 *block = mhx_vram_pool_get_host_ptr(pool, size);
	if (block == NULL) {
		return;
	}

	w[0x00] = size; /* 0x000: total size */
	w[0x72] = 0;    /* 0x1C8: end marker */
	w[0x01] = base; /* 0x004: VRAM base */

	/* The allocator's own bookkeeping block lives at the start of VRAM. */
	*(u32 *)(block + 4) = 0;
	*(u32 *)(block + 0) = 0;
	*(u32 *)(block + 0xC) = 0;
	*(u32 *)(block + 8) = 0;
	*(u32 *)(block + 0x18) = 0;
	*(u32 *)(block + 0x10) = 2;
	*(u32 *)(block + 0x14) = (size - 0x20) >> 4;

	memset(w + 2, 0, 0x1C0); /* word[2..0x71] */

	/* 11 free lists of 8 words each. For k = 0..10:
	 *   word[k*8 + 0xC] = &word[k*8 + 2]
	 *   word[k*8 + 0x5] = &word[k*8 + 10]
	 */
	for (u32 k = 0; k < 0xB; k++) {
		w[k * 8 + 0xC] = (u32)(uptr)(w + k * 8 + 2);
		w[k * 8 + 0x5] = (u32)(uptr)(w + k * 8 + 10);
	}

	*(u32 *)(block + 8) = (u32)(uptr)(w + 0x62);
	w[0x6C] = base;
	w[0x65] = base;
	*(u32 *)(block + 0xC) = (u32)(uptr)(w + 0x6A);
}

/* ---- FUN_08922C90: reset a pool in place -------------------------------- */

void mhx_vram_pool_reset(mhx_vram_pool *pool) {
	u32 *w = pool->word;
	const u32 base = w[0x01];
	const u32 size = w[0x00];
	u8 *block = mhx_vram_pool_get_host_ptr(pool, size);
	if (block == NULL) {
		return;
	}

	*(u32 *)(block + 4) = 0;
	*(u32 *)(block + 0) = 0;
	*(u32 *)(block + 0xC) = 0;
	*(u32 *)(block + 8) = 0;
	*(u32 *)(block + 0x18) = 0;
	*(u32 *)(block + 0x10) = 2;
	*(u32 *)(block + 0x14) = (size - 0x20) >> 4;

	memset(w + 2, 0, 0x1C0);

	for (u32 k = 0; k < 0xB; k++) {
		w[k * 8 + 0xC] = (u32)(uptr)(w + k * 8 + 2);
		w[k * 8 + 0x5] = (u32)(uptr)(w + k * 8 + 10);
	}

	*(u32 *)(block + 8) = (u32)(uptr)(w + 0x62);
	w[0x6C] = base;
	w[0x65] = base;
	*(u32 *)(block + 0xC) = (u32)(uptr)(w + 0x6A);
}

/* ---- FUN_0898054C: clear the EDRAM command area ------------------------- */

void mhx_vram_clear_edram(void) {
	/* The dump reads DAT_08A2B3D8 (the EDRAM command base, which is the
	 * engine state pointer + 8) and clears sceGeEdramGetSize() >> 2 bytes.
	 * The HLE layer owns the EDRAM buffer, so the clear is delegated to it. */
	mhx_hle_clear_edram();
}

/* ---- FUN_089804D8: wipe the descriptor slots --------------------------- */

void mhx_vram_init_slots(u8 *slots) {
	mhx_vram_clear_edram();

	/* Slot headers: 3 entries of 0x1E8 bytes. */
	for (u32 i = 0; i < 3; i++) {
		u8 *slot = slots + i * 0x1E8;
		slot[0] = 0;
		*(u16 *)(slot + 0x5BC) = 0;
	}

	/* Secondary table: 0x100 entries of 0x14 bytes, the u16 at +0x5BC. */
	for (u32 i = 0; i < 0x100; i++) {
		*(u16 *)(slots + 0x5BC + i * 0x14) = 0;
	}

	/* Tertiary table: 0x100 entries of 0x20 bytes, the byte at +0x19CE. */
	for (u32 i = 0; i < 0x100; i++) {
		slots[0x19CE + i * 0x20] = 0;
	}
}

/* ---- FUN_089805B8: reserve a slot and init its pool -------------------- */

int mhx_vram_alloc_slot(u8 *slots, u8 tag, u32 base, u32 size) {
	u8 *slot = slots;

	while (*slot != 0) {
		slot += 0x1E8;
	}

	slot[0] = 1;
	slot[1] = tag;
	slot[0x14] = 0;
	slot[0x15] = 0;
	slot[0x16] = 0;
	slot[0x17] = 0;
	*(u8 **)(slot + 0x18) = slot + 4;

	mhx_vram_pool_init((mhx_vram_pool *)(slot + 0x1C), base, size);
	return (int)((slot - slots) / 0x1E8);
}

/* ---- FUN_08980588: bind a tag to a slot and reset its pool -------------- */

void mhx_vram_bind_slot(u8 *slots, u8 tag) {
	u8 *slot = mhx_vram_find_slot(slots, tag);
	if (slot == NULL) {
		return;
	}

	*(u32 *)(slot + 0x14) = 0;
	*(u32 *)(slot + 0x18) = (u32)(uptr)(slot + 4);
	mhx_vram_pool_reset((mhx_vram_pool *)(slot + 0x1C));
}

/* ---- FUN_089806B0: locate a slot by tag -------------------------------- */

u8 *mhx_vram_find_slot(const u8 *slots, u8 tag) {
	const u8 *slot = slots;

	while (*slot != 0 && slot[1] != tag) {
		slot += 0x1E8;
	}

	if (*slot == 0) {
		return NULL; /* caller wanted "first free" and there is none */
	}
	return (u8 *)slot;
}