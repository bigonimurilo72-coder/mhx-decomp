/*
 * View / projection block - translated from BOOT.BIN.
 *
 * The view object (0x089EF690 in the dump) is a double-buffered scene store:
 * the active slot is `*(u32 *)(view + 0x2C00)`, and slot k lives at
 * `view + k * 0x1600`. Within a slot:
 *
 *   +0x0000 .. +0x0138  transform matrix words (written by FUN_08926788)
 *   +0x013C .. +0x0150  viewport + scissor GU float commands
 *   +0x0130             clear colour
 *   +0x0124/0x0128/0x012C  scissor rectangle (x, y, z)
 *
 * FUN_0897D938 is the consumer that matters for the port: it emits the 53-word
 * (0xD4-byte) projection block the GE needs to draw a 3D scene.
 */

#include <string.h>

#include "mhx/frame.h"
#include "mhx/gcmd.h"
#include "mhx/hle.h"
#include "mhx/platform.h"
#include "mhx/view.h"

/* ---- FUN_08926788: identity matrix ------------------------------------- */

void mhx_view_identity(u32 *out) {
	out[0x0] = 0x3F800000; /* 1.0f */
	out[0x1] = 0;
	out[0x2] = 0;
	out[0x3] = 0;
	out[0x4] = 0;
	out[0x5] = 0x3F800000;
	out[0x6] = 0;
	out[0x7] = 0;
	out[0x8] = 0;
	out[0x9] = 0;
	out[0xA] = 0x3F800000;
	out[0xB] = 0;
	out[0xC] = 0;
	out[0xD] = 0;
	out[0xE] = 0;
	out[0xF] = 0x3F800000;
}

/* ---- FUN_0897D31C: view init -------------------------------------------- */

void mhx_view_init(u8 *view) {
	*(u32 *)(view + 0x2C00) = 0;
	mhx_view_identity((u32 *)(view + 0x2C10));

	/* FUN_0897D6AC(view, 0x404040): the clear colour of the active slot. */
	mhx_view_set_clear_color(view, 0x404040);

	for (u32 i = 0; i < 2; i++) {
		const u32 slot = i * 0x1600;

		/* Two display-list rings per slot: a 5-entry one and a 0x100-entry
		 * one. The dump passes the field addresses as the backing store,
		 * which is the same block the ring writes into. */
		mhx_gcmd_list_init((mhx_gcmd_list *)(uptr)(view + slot + 0x1C8),
			(uptr)(view + slot + 0x164), (uptr)(view + slot + 0x1B4), 5);
		mhx_gcmd_list_init((mhx_gcmd_list *)(uptr)(view + slot + 0x15E4),
			(uptr)(view + slot + 0x1E4), (uptr)(view + slot + 0x11E4), 0x100);
	}
}

/* ---- FUN_0897D3F0: active scene ----------------------------------------- */

void mhx_view_set_scene(u8 *view, u32 index) {
	*(u32 *)(view + 0x2C00) = index;
}

/* ---- FUN_0897D4A4: viewport --------------------------------------------- */

void mhx_view_set_viewport(u8 *view, u32 width, u32 height, u32 half_w, u32 half_h) {
	u8 *slot = view + *(u32 *)(view + 0x2C00) * 0x1600;

	/* The dump stores these as GU viewport commands with signed 24.8 fixed-point
	 * values. The command format is:
	 *   word = 0x4X000000 | (int32_t)(value * 256.0f) & 0x00FFFFFF
	 * where X is 2,3,5,6 for center_x, center_y, width, height respectively.
	 *
	 * The original code computes (float * 0.5) >> 8 which is equivalent to
	 * value * 0.5 / 256 = value / 512, but the proper GU encoding wants
	 * value * 256 (24.8 fixed point). The decompiler's "(float * 0.5) >> 8"
	 * is a misinterpretation; the original asm does the fixed-point encoding
	 * directly. We replicate the correct GU encoding here.
	 */
	s32 cx = (s32)((float)half_w * 0.5f * 256.0f);
	s32 cy = (s32)(-(float)half_h * 0.5f * 256.0f);
	s32 cw = (s32)((float)width * 256.0f);
	s32 ch = (s32)((float)height * 256.0f);

	*(u32 *)(slot + 0x13C) = 0x42000000u | ((u32)cx & 0x00FFFFFFu);
	*(u32 *)(slot + 0x140) = 0x43000000u | ((u32)cy & 0x00FFFFFFu);
	*(u32 *)(slot + 0x148) = 0x45000000u | ((u32)cw & 0x00FFFFFFu);
	*(u32 *)(slot + 0x14C) = 0x46000000u | ((u32)ch & 0x00FFFFFFu);
}

/* ---- FUN_0897D54C: scissor ---------------------------------------------- */

void mhx_view_set_scissor(u8 *view, u32 x, u32 y, u32 z, u32 w) {
	u8 *slot = view + *(u32 *)(view + 0x2C00) * 0x1600;

	MHX_UNUSED(z);

	if (*(u32 *)(slot + 0x124) != x || *(u32 *)(slot + 0x128) != y ||
		*(u32 *)(slot + 0x12C) != w) {
		*(u32 *)(slot + 0x124) = x;
		*(u32 *)(slot + 0x128) = y;
		*(u32 *)(slot + 0x12C) = w;
		*(u32 *)(slot + 0x144) = 0x44C6FFFE;
		*(u32 *)(slot + 0x150) = 0x4746FFFE;
		*(u32 *)(slot + 0x134) = 0xD6000000;
		*(u32 *)(slot + 0x138) = 0xD700FFFF;
	}
}

/* ---- FUN_0897D6AC: clear colour ----------------------------------------- */

void mhx_view_set_clear_color(u8 *view, u32 color) {
	u8 *slot = view + *(u32 *)(view + 0x2C00) * 0x1600;
	*(u32 *)(slot + 0x130) = color;
}

/* ---- FUN_0897D938: projection command block ----------------------------- */

void mhx_view_build_projection(u8 *view, u32 *out) {
	u32 matrix[16];
	u32 *scene = (u32 *)(uptr)(view + *(u32 *)(view + 0x2C00) * 0x1600);

	mhx_view_identity(matrix);

	out[0x00] = 0x3A000000;
	for (u32 i = 1; i <= 0x0C; i++) {
		out[i] = (matrix[i - 1] >> 8) | 0x3B000000u;
	}
	out[0x0D] = 0x3C000000;
	out[0x0E] = (scene[0x0] >> 8) | 0x3D000000u;
	out[0x0F] = (scene[0x1] >> 8) | 0x3D000000u;
	out[0x10] = (scene[0x2] >> 8) | 0x3D000000u;
	out[0x11] = (scene[0x4] >> 8) | 0x3D000000u;
	out[0x12] = (scene[0x5] >> 8) | 0x3D000000u;
	out[0x13] = (scene[0x6] >> 8) | 0x3D000000u;
	out[0x14] = (scene[0x8] >> 8) | 0x3D000000u;
	out[0x15] = (scene[0x9] >> 8) | 0x3D000000u;
	out[0x16] = (scene[0xA] >> 8) | 0x3D000000u;
	out[0x17] = (scene[0xC] >> 8) | 0x3D000000u;
	out[0x18] = (scene[0xD] >> 8) | 0x3D000000u;
	out[0x19] = (scene[0xE] >> 8) | 0x3D000000u;
	out[0x1A] = 0x3E000000;
	for (u32 i = 0; i < 0x0F; i++) {
		out[0x1B + i] = (scene[0x20 + i] >> 8) | 0x3F000000u;
	}
	for (u32 i = 0; i < 8; i++) {
		out[0x2B + i] = scene[0x4D + i];
	}
	out[0x33] = 0x0F000000;
	out[0x34] = 0x0C000000;
}

/* ---- FUN_0897D758: rebuild and splice ----------------------------------- */

void mhx_view_submit_projection(u8 *view, u32 *state_words, struct mhx_gcmd_list *list) {
	u32 pair[2];

	/* FUN_08925928(state, 0xD4): reserve room for the block in the current
	 * VRAM pool. A failed reserve means the projection is skipped this frame,
	 * which is exactly what the original does (it passes NULL down). */
	const u32 addr = mhx_vram_reserve(state_words, 0xD4);
	if (addr == 0) {
		return;
	}

	/* Translate VRAM address to host pointer for writing the projection block. */
	void *host_ptr = mhx_vram_to_host(addr);
	if (host_ptr == NULL) {
		mhx_platform_log(MHX_LOG_ERROR, "failed to translate VRAM addr 0x%08x to host ptr", addr);
		return;
	}
	mhx_view_build_projection(view, (u32 *)host_ptr);

	/* FUN_0895CF00(state, addr, pair, 2): splice the block in at index 2.
	 * The GE expects the VRAM address in the display list, so we pass `addr`. */
	mhx_gcmd_list_replace(list, addr, pair, 2);

	/* Then relay the two scene lists (0x100-entry and 5-entry) into the
	 * engine list, both with callback id 2. */
	for (u32 i = 0; i < 2; i++) {
		const u32 slot = i * 0x1600;
		mhx_gcmd_list_relay((mhx_gcmd_list *)(uptr)(view + slot + 0x1C8), list, 2);
		mhx_gcmd_list_relay((mhx_gcmd_list *)(uptr)(view + slot + 0x15E4), list, 2);
	}
}

/* ---- FUN_0897D884: re-link the scene lists ------------------------------ */

void mhx_view_relink(u8 *view, u32 swap_index) {
	for (u32 i = 0; i < 2; i++) {
		const u32 slot = i * 0x1600;
		mhx_gcmd_list_relink((mhx_gcmd_list *)(uptr)(view + slot + 0x1C8), swap_index);
		mhx_gcmd_list_relink((mhx_gcmd_list *)(uptr)(view + slot + 0x15E4), swap_index);
	}
}