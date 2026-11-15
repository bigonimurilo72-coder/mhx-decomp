#pragma once
/*
 * Input subsystem - recovered from BOOT.BIN
 * 0x08915054 / 0x08915424 / 0x08915A80 / 0x089153B0 / 0x08915AC8 /
 * 0x08915C3C / 0x08915CC4 / 0x08915D64 / 0x08915DB0.
 *
 * The engine maintains a double-buffered input state (two 0x98-byte slots).
 * Each slot tracks:
 *   +0x00  u32[0x18]  current button state
 *   +0x60  u32[0x18]  previous button state
 *   +0xC0  u32       pressed (current & ~prev)
 *   +0xC4  u32       released (current ^ prev)
 *   +0xC8  u32       held (current & pressed)
 *   +0xCC  u32       prev_buttons
 *   +0x28  u32       current buttons (from sceCtrlReadBufferPositive)
 *   +0x2C  u32       previous buttons
 *   +0x30  u32       pressed_this_frame
 *   +0x34  u32       changed_this_frame
 *   +0x38  u32       repeat/hold counters
 *   +0x3C  u8        analog LX
 *   +0x3D  u8        analog LY
 *   +0x94  u32       key map count (0x18)
 *   +0x260 u8[0x18]  key press durations (0 = not pressed)
 *   +0x278 u8[0x14]  key repeat delays
 *   +0x274 u8        analog deadzone base X (0x80)
 *   +0x275 u8        analog deadzone base Y (0x80)
 *   +0x0C  u8[0x18]  key map (PSP ctrl bits -> internal index)
 *   +0x28  u8       key map start
 *   +0x29  u8       key map end
 *   +0x2A  u8       key repeat threshold
 *   +0x2B  u8       key repeat speed
 */

#include "mhx/types.h"
#include "mhx/platform.h"

#define MHX_INPUT_MAX_SLOTS 2
#define MHX_INPUT_SLOT_SIZE 0x98

typedef struct mhx_input_slot {
	/* Button tracking */
	u32 buttons;       /* +0x28: current */
	u32 prev_buttons;  /* +0x2C: previous */
	u32 pressed;       /* +0x30: current & ~prev */
	u32 changed;       /* +0x34: current ^ prev */
	u32 repeat_mask;   /* +0x38: keys being held long enough */
	u8  analog_x;      /* +0x3C: LX (0..255, 0x80=center) */
	u8  analog_y;      /* +0x3D: LY (0..255, 0x80=center) */

	/* Key map: internal index -> PSP button bit */
	u8  keymap[0x18];  /* +0x0C: 24 entries */

	/* Key map config */
	u8  keymap_start;  /* +0x28: first valid index */
	u8  keymap_end;    /* +0x29: last valid index */
	u8  repeat_thresh; /* +0x2A: frames before repeat */
	u8  repeat_speed;  /* +0x2B: frames between repeats */

	/* Per-key press duration (0 = not pressed) */
	u8  press_time[0x18];  /* +0x260 */

	/* Per-key repeat delay counter */
	u8  repeat_delay[0x14]; /* +0x278 */

	/* Analog center (deadzone base) */
	u8  analog_center_x; /* +0x274: default 0x80 */
	u8  analog_center_y; /* +0x275: default 0x80 */

	/* Raw button array (mirror of buttons split by keymap) */
	u32 raw_buttons[0x18]; /* +0x00 */
	u32 raw_prev[0x18];    /* +0x60 */
} mhx_input_slot;

/* FUN_08915DB0 - initialise a slot with default keymap and settings. */
void mhx_input_slot_init(mhx_input_slot *slot, u32 index);

/* FUN_08915054 - main input update: polls controller, updates all slots,
 * copies keymapped state from global to per-slot buffers. */
void mhx_input_update(mhx_input_slot *slots);

/* FUN_08915424 - clear press_time and repeat_delay arrays for a slot. */
void mhx_input_slot_clear_timers(mhx_input_slot *slot);

/* FUN_08915A80 - process one slot: read controller, update press/repeat,
 * copy keymapped buttons. */
void mhx_input_slot_process(mhx_input_slot *global, mhx_input_slot *slot);

/* FUN_08915AC8 - read controller into a slot, compute pressed/changed/repeat,
 * handle analog deadzone. */
void mhx_input_read_controller(mhx_input_slot *slot);

/* FUN_08915C3C - update press_time and repeat_delay arrays based on
 * pressed/changed/repeat masks. */
void mhx_input_update_timers(mhx_input_slot *slot);

/* FUN_08915CC4 - build final button masks (pressed/held/released/repeat)
 * using the keymap to expand raw buttons to per-action bits. */
void mhx_input_build_masks(mhx_input_slot *slot);

/* FUN_08915D64 - clear controller state (called when read fails). */
void mhx_input_clear_controller(mhx_input_slot *slot);

/* Convenience: get the current button state for a slot. */
static inline u32 mhx_input_buttons(const mhx_input_slot *slot) {
	return slot->buttons;
}

static inline u32 mhx_input_pressed(const mhx_input_slot *slot) {
	return slot->pressed;
}

static inline u32 mhx_input_released(const mhx_input_slot *slot) {
	return slot->changed & ~slot->buttons;
}

static inline bool mhx_input_check(const mhx_input_slot *slot, u32 mask) {
	return (slot->buttons & mask) != 0;
}

static inline bool mhx_input_pressed_once(const mhx_input_slot *slot, u32 mask) {
	return (slot->pressed & mask) != 0;
}