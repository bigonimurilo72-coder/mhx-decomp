/*
 * Frame timing and buffer swap - translated from BOOT.BIN.
 *
 * State block offsets used here (see frame.h):
 *   +0x05 run flag, +0x06 swap flag, +0x07 present mode, +0x08 EDRAM base,
 *   +0x5CA0 next-free VRAM pointer, +0x5CA4 VRAM limit.
 *
 * FUN_08925EB0 is the interesting one: it builds a 12-word GU list that sets
 * the frame buffer, the viewport and the scissor, then hands it to the GE.
 * The words are kept verbatim - they are the display-list commands the
 * original issues, not an approximation.
 */

#include <stdlib.h>
#include <string.h>

#include "mhx/frame.h"
#include "mhx/gcmd.h"
#include "mhx/hle.h"
#include "mhx/mem.h"
#include "mhx/platform.h"
#include "mhx/view.h"

/* Host-side backing for the frame buffer VRAM region (0x09000000-0x09100000).
 * This 1 MiB region is used by the bump allocator for the double-buffered frame
 * data and the projection command block. On the real PSP it is directly
 * addressable; on the host we back it with malloc. */
#define MHX_FRAMEBUF_VRAM_BASE  0x09000000u
#define MHX_FRAMEBUF_VRAM_SIZE  0x00100000u /* 1 MiB */
#define MHX_FRAMEBUF_VRAM_LIMIT (MHX_FRAMEBUF_VRAM_BASE + MHX_FRAMEBUF_VRAM_SIZE)

static u8 *g_framebuf_backing = NULL;

void mhx_vram_init_frame_buf_backing(void) {
	if (g_framebuf_backing == NULL) {
		g_framebuf_backing = calloc(1, MHX_FRAMEBUF_VRAM_SIZE);
		if (g_framebuf_backing == NULL) {
			mhx_platform_log(MHX_LOG_ERROR, "failed to allocate frame buffer backing store");
		}
	}
}

void *mhx_vram_to_host(u32 vram_addr) {
	if (vram_addr < MHX_FRAMEBUF_VRAM_BASE || vram_addr >= MHX_FRAMEBUF_VRAM_LIMIT) {
		return NULL;
	}
	if (g_framebuf_backing == NULL) {
		return NULL;
	}
	return g_framebuf_backing + (vram_addr - MHX_FRAMEBUF_VRAM_BASE);
}

/* ---- FUN_08925B10: advance one frame ------------------------------------ */

void mhx_frame_tick(u32 *state_words) {
	state_words[4] = state_words[4] + 1; /* frame counter */
	state_words[0] = 0;
	*(u8 *)((u8 *)state_words + 4) = 1; /* swap latch */
	sceDisplayWaitVblankStart();
}

/* ---- FUN_08925AB4: pick the front buffer -------------------------------- */

void mhx_frame_swap(u32 *state_words) {
	u8 *state = (u8 *)state_words;

	state[6] ^= 1;

	/* When the swap flag is set the engine renders into the second VRAM
	 * region (0x09000000), otherwise into the first (0x09080000). */
	*(u32 *)(state + 0x5CA0) = state[6] ? 0x09000000u : 0x09080000u;
	*(u32 *)(state + 0x5CA4) = state[6] ? 0x09080000u : 0x09100000u;
}

/* ---- FUN_08925928: VRAM bump allocator --------------------------------- */

u32 mhx_vram_reserve(u32 *state_words, u32 size) {
	u8 *state = (u8 *)state_words;
	const u32 base = (*(u32 *)(state + 0x5CA0) + 3u) & 0xFFFFFFFCu;
	const u32 next = base + ((size + 3u) & 0xFFFFFFFCu);

	if (next <= *(u32 *)(state + 0x5CA4)) {
		*(u32 *)(state + 0x5CA0) = next;
		return base;
	}
	return 0;
}

/* ---- FUN_08925EB0: present one frame ----------------------------------- */

/* Scratch the original keeps at 0x089D51CC: two 12-word list templates plus a
 * two-word slot for the displaced entry pair and one int for the frame-buffer
 * handle returned by sceDisplaySetFrameBuf. */
static u32 g_present_list_a[12];
static u32 g_present_list_b[12];
static u32 g_present_pair[2];
static s32 g_present_framebuf;

void mhx_frame_present(u32 *state_words, mhx_gcmd_list *list) {
	u8 *state = (u8 *)state_words;

	u32 edram = *(u32 *)(state + 8);
	u32 *commands;
	u32 *pair = g_present_pair;
	u32 framebuf_base;

	if (state[6] == 0) {
		commands = g_present_list_a;
		pair = g_present_pair;
		framebuf_base = 0x9C088000u;
	} else {
		/* Second buffer: the frame buffer moves by 0x88000 bytes. */
		edram += 0x88000;
		commands = g_present_list_b;
		pair = g_present_pair;
		framebuf_base = 0x9C000000u;
	}

	/* The present mode picks the "finish" command: 0 -> 0xD3000701,
	 * 1 -> 0xD3000601, >=2 -> none. */
	u32 finish;
	switch (state[7]) {
	case 0:
		finish = 0xD3000701u;
		break;
	case 1:
		finish = 0xD3000601u;
		break;
	default:
		finish = 0;
		break;
	}

	commands[0] = 0x23000000;
	commands[1] = framebuf_base;
	commands[2] = 0x9D000200;
	commands[3] = finish;
	commands[4] = 0x12800118;
	commands[5] = 0x10080000;
	commands[6] = 0x019B6028;
	commands[7] = 0x04060002;
	commands[8] = 0xD3000000;
	commands[9] = 0x23000001;
	commands[10] = 0x0F000000;
	commands[11] = 0x0C000000;

	/* The EDRAM base moves with the buffer, then it is set as the display
	 * frame buffer (width 0x200, pixel format 3, vsync). */
	*(u32 *)(state + 8) = edram;
	g_present_framebuf = sceDisplaySetFrameBuf((void *)(uptr)edram, 0x200, 3, 1);
	MHX_UNUSED(g_present_framebuf);

	/* FUN_0897D758 - reserve 0xD4 bytes of VRAM, build the projection block
	 * and splice it (plus the two scene lists) into the engine display list. */
	mhx_view_submit_projection(g_view_state, state_words, list);
}