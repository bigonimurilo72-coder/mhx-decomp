/*
 * Input subsystem - translated from BOOT.BIN.
 *
 * The engine maintains two input slots (double-buffered). Each slot is 0x98 bytes
 * and tracks button state, press durations, repeat timers, and analog stick.
 * The global input state is updated via sceCtrlReadBufferPositive and then
 * copied into each slot with its own keymap.
 */

#include <string.h>

#include "mhx/hle.h"
#include "mhx/input.h"
#include "mhx/platform.h"

/* PSP ctrl bit -> internal index mapping used by the original.
 * The dump initializes this once at startup (FUN_08915DB0). */
static const u8 g_default_keymap[0x18] = {
	0x00, 0x01, 0x02, 0x03, 0x04, 0x05, 0x06, 0x07,
	0x08, 0x09, 0x0A, 0x0B, 0x0C, 0x0D, 0x0E, 0x0F,
	0x10, 0x11, 0x12, 0x13, 0x14, 0x15, 0x16, 0x17
};

/* ---- FUN_08915DB0: initialise a slot with defaults --------------------- */

void mhx_input_slot_init(mhx_input_slot *slot, u32 index) {
	MHX_UNUSED(index);
	memset(slot, 0, sizeof(mhx_input_slot));

	memcpy(slot->keymap, g_default_keymap, sizeof(g_default_keymap));
	slot->keymap_start = 0;
	slot->keymap_end = 0x17;
	slot->repeat_thresh = 0x1E;  /* 30 frames */
	slot->repeat_speed = 4;
	slot->analog_center_x = 0x80;
	slot->analog_center_y = 0x80;
}

/* ---- FUN_08915424: clear press_time and repeat_delay ------------------- */

void mhx_input_slot_clear_timers(mhx_input_slot *slot) {
	memset(slot->press_time, 0, sizeof(slot->press_time));
	memset(slot->repeat_delay, 0, sizeof(slot->repeat_delay));
}

/* ---- FUN_08915D64: clear controller state (read failed) ---------------- */

void mhx_input_clear_controller(mhx_input_slot *slot) {
	memset(&slot->buttons, 0, 0x18);  /* buttons through repeat_mask */
	memset(slot->press_time, 0, sizeof(slot->press_time));
	memset(slot->repeat_delay, 0, sizeof(slot->repeat_delay));
	slot->analog_x = 0x80;
	slot->analog_y = 0x80;
}

/* ---- FUN_08915AC8: read controller, compute pressed/changed/repeat ----- */

void mhx_input_read_controller(mhx_input_slot *slot) {
	/* On real PSP: sceCtrlReadBufferPositive(&pad, 1)
	 * Here we use the platform abstraction. */
	mhx_pad_state pad;
	mhx_platform_pad_poll(&pad);

	u32 prev = slot->buttons;
	slot->prev_buttons = prev;
	slot->buttons = pad.buttons;

	/* pressed = current & ~prev */
	u32 pressed = slot->buttons & ~prev;
	/* changed = current ^ prev */
	u32 changed = slot->buttons ^ prev;

	slot->pressed = pressed;
	slot->changed = changed;

	/* Analog stick (LX/LY) - platform gives s8 -128..127, convert to 0..255 */
	slot->analog_x = (u8)(pad.left_x + 128);
	slot->analog_y = (u8)(pad.left_y + 128);

	/* Analog deadzone handling: if LSTART/RSTART held (bits 0x10000/0x20000),
	 * center the stick at 0x80. Otherwise apply deadzone from slot->analog_center.
	 * The original checks (buttons & 1) for some mode flag. */
	if ((pad.buttons & 0x30000) == 0) {
		if ((pad.buttons & 1) == 0) {
			slot->analog_x = 0x80;
			slot->analog_y = 0x80;
		} else {
			u8 deadzone = slot->keymap[4];  /* param_2+4 in dump = deadzone threshold */
			if ((int)slot->analog_x < (int)(0x80 - deadzone)) {
				slot->repeat_mask |= 0x200000;
			} else if (deadzone + 0x80 < (u32)slot->analog_x) {
				slot->repeat_mask |= 0x80000;
			}
			if ((int)slot->analog_y < (int)(0x80 - deadzone)) {
				slot->repeat_mask |= 0x40000;
			} else if (deadzone + 0x80 < (u32)slot->analog_y) {
				slot->repeat_mask |= 0x100000;
			}
		}
	} else {
		slot->analog_x = 0x80;
		slot->analog_y = 0x80;
	}

	/* held = current & pressed */
	slot->repeat_mask &= ~prev;  /* clear old held */
	slot->repeat_mask |= (slot->buttons & pressed);
}

/* ---- FUN_08915C3C: update press_time and repeat_delay ------------------ */

void mhx_input_update_timers(mhx_input_slot *slot) {
	u32 curr = slot->buttons;
	u32 pressed = slot->pressed;
	u32 repeat_mask = slot->repeat_mask;
	u8 *keymap = slot->keymap;
	u8 *press_time = slot->press_time;
	u8 *repeat_delay = slot->repeat_delay;
	u8 repeat_start = keymap[0x1C];  /* +0x28 in original = keymap_start */
	u8 repeat_end = keymap[0x1D];    /* +0x29 = keymap_end */

	/* The original loops over 0x18 keymap entries, mapping PSP button bits
	 * to internal indices. For each mapped button:
	 * - if not currently pressed: press_time = keymap_start
	 * - if pressed but not newly pressed: decrement press_time, reset when 0
	 * - if newly pressed or repeating: set repeat_delay = keymap_end */

	for (u32 i = 0; i < 0x18; i++) {
		u32 bit = 1u << i;
		if ((curr & bit) == 0) {
			press_time[i] = keymap[repeat_start + i];
		} else if ((pressed & bit) == 0) {
			if (press_time[i] != 0) {
				press_time[i]--;
				if (press_time[i] == 0) {
					repeat_mask |= bit;
					press_time[i] = keymap[repeat_start + i];
				}
			}
		} else {
			repeat_mask |= bit;
		}
	}
	slot->repeat_mask = repeat_mask;
}

/* ---- FUN_08915CC4: build final masks using keymap ---------------------- */

void mhx_input_build_masks(mhx_input_slot *slot) {
	u32 held_mask = 0, pressed_mask = 0, repeat_mask = 0, released_mask = 0;
	u32 *raw = slot->raw_buttons;
	u32 *raw_prev = slot->raw_prev;
	u32 n = slot->keymap[0x1E];  /* +0x94 = key map count, typically 0x18 */

	for (u32 i = 0; i < n; i++) {
		u32 bit = raw[i];
		u32 prev_bit = raw_prev[i];
		u32 keymap_bit = 1u << slot->keymap[i];

		if ((slot->buttons & keymap_bit) != 0) held_mask |= bit;
		if ((slot->pressed & keymap_bit) != 0) pressed_mask |= bit;
		if ((slot->repeat_mask & keymap_bit) != 0) repeat_mask |= bit;
		if ((slot->changed & ~slot->buttons & keymap_bit) != 0) released_mask |= bit;
	}

	slot->raw_buttons[0] = held_mask;
	slot->raw_buttons[1] = pressed_mask;
	slot->raw_buttons[2] = repeat_mask;
	slot->raw_buttons[3] = released_mask;
}

/* ---- FUN_08915A80: process one slot ------------------------------------ */

void mhx_input_slot_process(mhx_input_slot *global, mhx_input_slot *slot) {
	mhx_input_read_controller(global);
	mhx_input_update_timers(global);
	mhx_input_build_masks(global);

	/* Copy relevant state from global to slot (the dump copies
	 * press_time and repeat_delay arrays, and keymapped buttons). */
	memcpy(slot->press_time, global->press_time, sizeof(slot->press_time));
	memcpy(slot->repeat_delay, global->repeat_delay, sizeof(slot->repeat_delay));
	slot->buttons = global->buttons;
	slot->pressed = global->pressed;
	slot->changed = global->changed;
	slot->repeat_mask = global->repeat_mask;
	slot->analog_x = global->analog_x;
	slot->analog_y = global->analog_y;
}

/* ---- FUN_08915054: main input update ----------------------------------- */

void mhx_input_update(mhx_input_slot *slots) {
	/* First, clear timers for all 5 global slots (the dump has 5, but we
	 * only expose 2 for the double-buffered system). */
	for (u32 i = 0; i < 5; i++) {
		mhx_input_slot_clear_timers(&slots[i % MHX_INPUT_MAX_SLOTS]);
	}

	/* Then process 4 slots with their keymaps. */
	for (u32 i = 0; i < 4; i++) {
		if (slots[i].keymap[0] != 0) {  /* slot active check */
			mhx_input_slot_process(&slots[0], &slots[i]);
			/* The dump also copies slot index to a mapping table:
			 * *(int *)(param_1 + iVar1 * 0x30 + 0x28c) = iVar3;
			 * This is for tracking which global slot maps to which index. */
		}
	}
}