#pragma once
/*
 * Animation subsystem - recovered from BOOT.BIN 0x0895D950 / 0x0895D5F8.
 *
 * The engine animates models by interpolating keyframe data. Each animated
 * object has a keyframe track array:
 *   +0x00  u16  track count
 *   +0x02  u16  flags
 *   +0x04  u32  track data pointer (array of track structs)
 *
 * Each track (pointed to by track data):
 *   +0x00  u32  frame data pointer (array of keyframes)
 *   +0x04  u16  current frame (fixed point, >> 8 = integer frame)
 *   +0x06  u16  frame delta per tick
 *   +0x08  u8   keyframe count
 *   +0x09  u8   interpolation type
 *   +0x0A  u16  loop start frame
 *   +0x0C  u16  loop end frame
 *
 * Keyframes in the frame data array:
 *   +0x00  u32  packed: frame_index[23:16] | value[15:0] (or similar)
 *   Actually from the dump: each keyframe is 3 u32:
 *     word[0] = frame << 24 | component_mask
 *     word[1] = start_value
 *     word[2] = end_value
 *     word[3] = interpolation parameter
 *
 * FUN_0895D950 walks all active tracks, advances current_frame by frame_delta,
 * finds the two keyframes it lies between, and linearly interpolates the value
 * into the target buffer (puVar8[0]).
 *
 * A second pass handles skeleton/bone animation (the psVar5 section).
 */

#include "mhx/types.h"

#define MHX_ANIM_MAX_TRACKS 64

typedef struct mhx_anim_keyframe {
	u32 frame_and_mask;  /* frame << 24 | component mask */
	u32 start_val;
	u32 end_val;
	u32 interp_param;
} mhx_anim_keyframe;

typedef struct mhx_anim_track {
	const mhx_anim_keyframe *frames;  /* keyframe array */
	u32 current_frame;                /* fixed point 24.8 */
	u32 frame_delta;                  /* fixed point 24.8 per tick */
	u8  frame_count;
	u8  interp_type;
	u16 loop_start;
	u16 loop_end;
	u32 target_offset;                /* where to write interpolated value */
} mhx_anim_track;

typedef struct mhx_anim_state {
	u16 track_count;
	u16 flags;
	mhx_anim_track *tracks;
	u32 frame_base;  /* global frame counter */
} mhx_anim_state;

/* FUN_0895D5F8 - always returns 1 (animation system enabled). */
int mhx_anim_is_enabled(void);

/* FUN_0895D950 - advance all animation tracks by one tick, interpolate
 * keyframes, write results to target buffers. Also handles bone hierarchy
 * updates. */
void mhx_anim_tick(mhx_anim_state *anim);

/* Helper: find keyframe index for a given frame (binary search or linear). */
int mhx_anim_find_keyframe(const mhx_anim_track *track, u32 frame);

/* Helper: linear interpolation between two keyframe values. */
u32 mhx_anim_lerp(u32 a, u32 b, u32 t);  /* t in 0..255 */