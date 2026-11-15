#pragma once
/*
 * GU display-list ring allocator - recovered from BOOT.BIN
 * 0x0895CE04 / 0x0895CE54 / 0x0895CE84 / 0x0895CF00 / 0x0895D0D0 /
 * 0x0895D108 / 0x0895D124 / 0x0895D170 / 0x0895D950 / 0x0895D5F8.
 *
 * The engine submits GU command lists through sceGeListEnQueue(). A "list"
 * object is the 0x18-byte header the dump builds at param_1:
 *
 *   +0x04 u32 first entry address
 *   +0x08 u32 one past the last entry (first + count*8)
 *   +0x0C u32 backing store (array of u32 entry pointers)
 *   +0x10 u32 cursor into the backing store
 *   +0x14 s32 capacity - 1
 *
 * Each entry is a two-word GU "jump" pair:
 *
 *   word0 = 0x10000000 | ((next >> 8) & 0x00FF0000)
 *   word1 = 0x08000000 | (next & 0x00FFFFFF)
 *
 * The high byte of the target lives in word0[23:16] and the low 24 bits in
 * word1[23:0]. A list is terminated by 0x0F000000 (finish) followed by
 * 0x0C000000 (return).
 *
 * Keeping the same layout and the same 32-bit encoding is what lets a backend
 * hand the buffer straight to a GE list parser.
 */

#include "mhx/types.h"

/* The engine state block uses the original PSP 32-bit layout for this struct.
 * Keep u32 fields to match the byte offsets; cast to uptr when dereferencing
 * on 64-bit hosts. */
typedef struct mhx_gcmd_list {
	u32 first;    /* 0x04: first entry address */
	u32 end;      /* 0x08: first + capacity*8 */
	u32 store;    /* 0x0C: backing store of entry pointers */
	u32 cursor;   /* 0x10: next backing-store slot */
	u32 capacity; /* 0x14: entry count - 1 */
} mhx_gcmd_list;

/* Encode `target` as a GU jump pair at `entry`. */
static inline void mhx_gcmd_write_jump(u32 *entry, u32 target) {
	entry[0] = 0x10000000u | ((target >> 8) & 0x00FF0000u);
	entry[1] = 0x08000000u | (target & 0x00FFFFFFu);
}

/* FUN_0895CE04 - bind a list to `count` entries at `entries` and a backing
 * store at `store`, then link the first buffer. */
void mhx_gcmd_list_init(mhx_gcmd_list *list, uptr entries, uptr store, u32 count);

/* FUN_0895CE84 - rewrite `count` entries starting at `start` as jump pairs
 * that chain into each other, and record each address in the backing store.
 * The final entry is followed by the finish/return pair. */
void mhx_gcmd_list_link(mhx_gcmd_list *list, u32 start);

/* FUN_0895CE54 - re-link a list using the engine's current swap index
 * (0 = front buffer, non-zero = back buffer). */
void mhx_gcmd_list_relink(mhx_gcmd_list *list, u32 swap_index);

/* FUN_0895D0D0 - submit a list to the GE. */
int mhx_gcmd_list_submit(const mhx_gcmd_list *list, int cbid);

/* FUN_0895D108 - read back (cursor, end-of-store). */
void mhx_gcmd_list_cursor(const mhx_gcmd_list *list, u32 *out_cursor, u32 *out_end);

/* FUN_0895CF00 - rewrite the entry at `index` with `value`, returning the
 * two displaced words in `out_pair`. */
void mhx_gcmd_list_replace(mhx_gcmd_list *list, u32 value, u32 *out_pair, u32 index);

/* FUN_0895D124 - FUN_0895D108 on `src`, then FUN_0895CF00 on `dst`. */
void mhx_gcmd_list_relay(mhx_gcmd_list *src, mhx_gcmd_list *dst, u32 index);

/* FUN_0895D170 - the original has an empty body; kept as a named no-op so the
 * call sites in the loop stay 1:1. */
void mhx_gcmd_list_noop(void);

/* FUN_0895D5F8 - the original always returns 1. */
int mhx_gcmd_list_available(void);