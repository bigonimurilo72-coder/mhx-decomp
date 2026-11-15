/*
 * Animation subsystem - translated from BOOT.BIN 0x0895D950.
 *
 * Advances animation tracks and interpolates keyframe values. Each track has
 * a current_frame (24.8 fixed point) that advances by frame_delta each tick.
 * The track's keyframes define values at specific frames; we find the two
 * keyframes surrounding the current frame and lerp between them.
 *
 * The second half of FUN_0895D950 handles bone/skeleton updates - it walks
 * a bone hierarchy and copies transform matrices from a source array to
 * target bones based on a mapping table.
 */

#include <stdint.h>

#include "mhx/anim.h"
#include "mhx/platform.h"

/* ---- FUN_0895D5F8 ------------------------------------------------------ */

int mhx_anim_is_enabled(void) {
	return 1;
}

/* ---- Helpers ----------------------------------------------------------- */

static int anim_find_keyframe(const mhx_anim_track *track, u32 frame) {
	/* Frame is 24.8 fixed point; keyframe frames are in upper 8 bits. */
	u32 frame_int = frame >> 8;

	/* Linear search (original does linear). Could be binary for >16 frames. */
	for (u32 i = 0; i < track->frame_count - 1; i++) {
		u32 this_frame = track->frames[i].frame_and_mask >> 24;
		u32 next_frame = track->frames[i + 1].frame_and_mask >> 24;
		if (frame_int >= this_frame && frame_int < next_frame) {
			return (int)i;
		}
	}
	return (int)track->frame_count - 2;
}

static u32 anim_lerp(u32 a, u32 b, u32 t) {
	/* t is 0..255. Original does: ((b - a) * t >> 8) + a per component. */
	u32 r = ((a & 0xFF) + (((b & 0xFF) - (a & 0xFF)) * t >> 8)) & 0xFF;
	u32 g = ((a >> 8 & 0xFF) + (((b >> 8 & 0xFF) - (a >> 8 & 0xFF)) * t >> 8)) & 0xFF;
	u32 bl = ((a >> 16 & 0xFF) + (((b >> 16 & 0xFF) - (a >> 16 & 0xFF)) * t >> 8)) & 0xFF;
	u32 al = ((a >> 24 & 0xFF) + (((b >> 24 & 0xFF) - (a >> 24 & 0xFF)) * t >> 8)) & 0xFF;
	return r | (g << 8) | (bl << 16) | (al << 24);
}

/* ---- FUN_0895D950: main animation tick --------------------------------- */

void mhx_anim_tick(mhx_anim_state *anim) {
	if (!mhx_anim_is_enabled() || anim->tracks == NULL) {
		return;
	}

	/* First pass: interpolate all tracks. */
	for (u32 i = 0; i < anim->track_count; i++) {
		mhx_anim_track *track = &anim->tracks[i];
		if (track->frames == NULL || track->frame_count == 0) {
			continue;
		}

		/* Advance frame. */
		track->current_frame += track->frame_delta;

		/* Handle looping. */
		u32 frame_int = track->current_frame >> 8;
		if (frame_int >= track->loop_end) {
			track->current_frame = (u32)track->loop_start << 8;
			frame_int = track->loop_start;
		}

		/* Find surrounding keyframes. */
		int kf_idx = anim_find_keyframe(track, track->current_frame);
		if (kf_idx < 0) {
			kf_idx = 0;
		}

		const mhx_anim_keyframe *kf0 = &track->frames[kf_idx];
		const mhx_anim_keyframe *kf1 = &track->frames[kf_idx + 1];

		u32 frame0 = kf0->frame_and_mask >> 24;
		u32 frame1 = kf1->frame_and_mask >> 24;
		u32 frame_range = frame1 - frame0;
		if (frame_range == 0) frame_range = 1;

		/* Interpolation factor: (current - frame0) / (frame1 - frame0) * 256. */
		u32 t = ((track->current_frame >> 8) - frame0) * 256 / frame_range;
		if (t > 255) t = 255;

		/* Interpolate value. */
		u32 val = anim_lerp(kf0->start_val, kf1->start_val, t);
		/* The original writes to puVar8[0] which is the target buffer.
		 * Here we'd write to the target_offset. For now, just store it. */
		*(u32 *)(uintptr_t)track->target_offset = val;
	}

	/* Second pass: bone hierarchy updates (the psVar5 section).
	 * The original has a second array of bone data at param_1+0xC84.
	 * Each bone has a mapping to a source transform.
	 *
	 * This is complex and depends on the specific model format. The dump
	 * shows two phases:
	 * 1. If param_1+0xC00 == 0: copy from *(iVar1+0x14) (root bone)
	 * 2. Else: walk bones at param_1+0xC04, apply mapping from psVar5
	 * 3. Then walk again for bones with flag & 4 set
	 *
	 * For now, this is a stub. A full implementation needs the model
	 * format decoded (PTEX/CPK0). */
	MHX_UNUSED(anim->frame_base);
}