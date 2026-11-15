/*
 * GU display-list ring allocator - translated from BOOT.BIN.
 *
 * Everything here operates on the 0x18-byte list header the original builds at
 * `param_1`, with the same 32-bit GU jump encoding, so the resulting buffer can
 * be parsed by a GE list walker without conversion.
 *
 * Call sites in the frame loop:
 *   FUN_08925B64  FUN_0895CE04(x, y, z, count)   create two chains per list
 *   FUN_089257B8  FUN_0895CE54(...)              re-link before submit
 *   FUN_089257B8  FUN_0895D0D0(...)              sceGeListEnQueue
 *   FUN_089257B8  FUN_0895D124(src, dst, id)     relay + submit
 *
 * On 64-bit hosts, the engine state buffers (view, state) live above 4GB.
 * The PSP struct uses 32-bit pointers, so we keep a side table mapping the
 * list struct address (low 32 bits) to the full 64-bit host pointers.
 */

#include <stdlib.h>
#include <string.h>

#include "mhx/gcmd.h"
#include "mhx/hle.h"
#include "mhx/platform.h"

#define GCMD_MAX_LISTS 16

typedef struct gcmd_host_ptrs {
	uptr key;      /* List struct address (low 32 bits used for lookup) */
	uptr first;    /* Full 64-bit first/entries pointer */
	uptr end;      /* Full 64-bit end pointer */
	uptr store;    /* Full 64-bit store pointer (into state array) */
	uptr cursor;   /* Full 64-bit cursor pointer */
	uptr *host_store; /* Host-side store array (full 64-bit pointers) */
	bool valid;
} gcmd_host_ptrs;

static gcmd_host_ptrs g_gcmd_host_ptrs[GCMD_MAX_LISTS];

/* Key by low 32 bits of list struct address. */
static gcmd_host_ptrs *gcmd_find_host_ptrs(mhx_gcmd_list *list) {
	u32 key = (u32)(uptr)list;
	for (int i = 0; i < GCMD_MAX_LISTS; i++) {
		if (g_gcmd_host_ptrs[i].valid && (u32)g_gcmd_host_ptrs[i].key == key) {
			return &g_gcmd_host_ptrs[i];
		}
	}
	return NULL;
}

static gcmd_host_ptrs *gcmd_get_or_create_host_ptrs(mhx_gcmd_list *list) {
	gcmd_host_ptrs *hp = gcmd_find_host_ptrs(list);
	if (hp) return hp;
	/* Not found - allocate new entry */
	for (int i = 0; i < GCMD_MAX_LISTS; i++) {
		if (!g_gcmd_host_ptrs[i].valid) {
			g_gcmd_host_ptrs[i].valid = true;
			g_gcmd_host_ptrs[i].key = (uptr)list; /* Use list address as key (low 32 bits) */
			return &g_gcmd_host_ptrs[i];
		}
	}
	/* Should not happen with our fixed list count */
	mhx_platform_log(MHX_LOG_ERROR, "gcmd host ptr table full");
	return NULL;
}

/* FUN_089A4C14: min(a, b) as unsigned. */
static u32 gcmd_min(u32 a, u32 b) {
	return a < b ? a : b;
}

/* ---- FUN_0895CE04: create a list --------------------------------------- */

void mhx_gcmd_list_init(mhx_gcmd_list *list, uptr entries, uptr store, u32 count) {
	list->first = (u32)entries;
	list->end = (u32)(entries + count * 8);
	list->store = (u32)store;
	list->capacity = count - 1;

	/* Store full 64-bit host pointers in side table. */
	gcmd_host_ptrs *hp = gcmd_get_or_create_host_ptrs(list);
	if (hp) {
		hp->first = entries;
		hp->end = entries + count * 8;
		hp->store = store;
		hp->cursor = entries;
		/* Allocate host-side store array for full 64-bit pointers. */
		hp->host_store = calloc(count, sizeof(uptr));
	}

	/* Two chains are built: the front buffer (double buffering) and the back
	 * buffer. The dump calls FUN_0895CE84 with an implicit first argument for
	 * the front one, then again with the end pointer. */
	mhx_gcmd_list_link(list, list->first);
	mhx_gcmd_list_link(list, list->end);
}

/* ---- FUN_0895CE84: build one chain -------------------------------------- */

void mhx_gcmd_list_link(mhx_gcmd_list *list, u32 start) {
	/* Get full 64-bit pointers from side table */
	gcmd_host_ptrs *hp = gcmd_find_host_ptrs(list);
	
	/* Use full 64-bit pointers from side table, fall back to truncated struct values */
	uptr first_ptr = hp ? hp->first : (uptr)(u32)list->first;
	uptr end_ptr = hp ? hp->end : (uptr)(u32)list->end;
	uptr store_ptr = hp ? hp->store : (uptr)(u32)list->store;
	
	/* If start matches first (front buffer), use full first_ptr; if matches end, use full end_ptr.
	 * Otherwise fall back to truncated start. */
	uptr entry_ptr;
	if (start == list->first) {
		entry_ptr = first_ptr;
	} else if (start == list->end) {
		entry_ptr = end_ptr;
	} else {
		entry_ptr = (uptr)(u32)start;
	}
	uptr limit_ptr = entry_ptr + list->capacity * 8;
	
	u8 *entry = (u8 *)entry_ptr;
	u8 *limit = (u8 *)limit_ptr;
	/* Use host-side store array for full 64-bit pointers. */
	uptr *store = hp ? hp->host_store : (uptr *)store_ptr;

	list->cursor = start;
	if (hp) hp->cursor = entry_ptr;

	u32 slot_idx = 0;
	do {
		u8 *current = entry;
		entry += 8;

		/* The jump target is the *next* entry, which is where the chain
		 * continues after this pair. */
		mhx_gcmd_write_jump((u32 *)(uptr)current, (u32)(uptr)entry);
		if (store) store[slot_idx++] = (uptr)current;
	} while (entry < limit);

	/* Finish, then return. puVar1[3] in the dump is entry[-1] after the loop,
	 * i.e. the second word of the terminating pair. */
	*(u32 *)(uptr)entry = 0x0F000000;
	*(u32 *)(uptr)(entry + 4) = 0x0C000000;
	if (store) store[slot_idx] = (uptr)entry;
	if (hp) hp->cursor = (uptr)entry;
}

/* ---- FUN_0895CE54: re-link before submit -------------------------------- */

void mhx_gcmd_list_relink(mhx_gcmd_list *list, u32 swap_index) {
	/* The dump indexes `param_1 + swap*4 + 4`, which is `first` when the swap
	 * index is 0 and `end` when it is 1: the front and back buffers. */
	mhx_gcmd_list_link(list, swap_index ? list->end : list->first);
}

/* ---- FUN_0895D0D0: submit ----------------------------------------------- */

int mhx_gcmd_list_submit(const mhx_gcmd_list *list, int cbid) {
	/* FUN_0895D0D0 queues word[4] of the engine state block (the list base)
	 * with `cbid` as the callback id. Here the list pointer is the payload. */
	gcmd_host_ptrs *hp = gcmd_find_host_ptrs((mhx_gcmd_list *)list);
	uptr first_ptr = hp ? hp->first : (uptr)(u32)list->first;
	return sceGeListEnQueue((const void *)first_ptr, NULL, cbid, NULL);
}

/* ---- FUN_0895D108: read back the cursor --------------------------------- */

void mhx_gcmd_list_cursor(const mhx_gcmd_list *list, u32 *out_cursor, u32 *out_end) {
	gcmd_host_ptrs *hp = gcmd_find_host_ptrs((mhx_gcmd_list *)list);
	if (hp) {
		*out_cursor = (u32)hp->cursor;
		*out_end = (u32)(hp->cursor + list->capacity * 8);
	} else {
		*out_cursor = list->cursor;
		*out_end = list->cursor + list->capacity * 8;
	}
}

/* ---- FUN_0895CF00: relay one entry -------------------------------------- */

void mhx_gcmd_list_replace(mhx_gcmd_list *list, u32 value, u32 *out_pair, u32 index) {
	const u32 slot = gcmd_min(list->capacity - 1, index);
	gcmd_host_ptrs *hp = gcmd_find_host_ptrs(list);
	uptr *store = hp ? hp->host_store : NULL;
	if (!store) {
		uptr store_ptr = hp ? hp->store : (uptr)(u32)list->store;
		store = (uptr *)store_ptr;
	}
	uptr entry_ptr = store[slot];
	u32 *entry = (u32 *)(uptr)entry_ptr;

	out_pair[0] = entry[0];
	out_pair[1] = entry[1];

	mhx_gcmd_write_jump(entry, value);
	store[slot] = (uptr)out_pair;
}

/* ---- FUN_0895D124: read cursor from src, relay into dst ----------------- */

void mhx_gcmd_list_relay(mhx_gcmd_list *src, mhx_gcmd_list *dst, u32 index) {
	u32 cursor;
	u32 end;
	u32 pair[2];

	mhx_gcmd_list_cursor(src, &cursor, &end);
	mhx_gcmd_list_replace(dst, cursor, pair, index);
}

/* ---- FUN_0895D170 / FUN_0895D5F8 ---------------------------------------- */

void mhx_gcmd_list_noop(void) {
}

int mhx_gcmd_list_available(void) {
	return 1;
}