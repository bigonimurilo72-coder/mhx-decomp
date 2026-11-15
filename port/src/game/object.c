/*
 * Game object state machine - translated from BOOT.BIN.
 *
 * Each object runs a state machine with states: IDLE(0), INIT(1), RUN(2), EXIT(3).
 * Transitions are driven by a 64-entry table (8x8) indexed by state_a/state_b.
 * Objects also have two task slots for timed interpolation of values.
 */

#include <string.h>
#include <stdint.h>

#include "mhx/hle.h"
#include "mhx/object.h"
#include "mhx/platform.h"

/* State transition table at 0x089B574C: 64 bytes. */
const u8 g_mhx_state_table[64] = {
	/* Filled from ROM dump when available. For now, identity. */
	0, 1, 2, 3, 4, 5, 6, 7,
	1, 1, 2, 3, 4, 5, 6, 7,
	2, 1, 2, 3, 4, 5, 6, 7,
	3, 1, 2, 3, 4, 5, 6, 7,
	4, 1, 2, 3, 4, 5, 6, 7,
	5, 1, 2, 3, 4, 5, 6, 7,
	6, 1, 2, 3, 4, 5, 6, 7,
	7, 1, 2, 3, 4, 5, 6, 7,
};

u8 g_mhx_game_mode = 0;  /* DAT_08A27850 */

/* ---- FUN_0891918C / 0x08919744 ---------------------------------------- */

void mhx_object_global_pre_update(void) {
	/* Calls FUN_08919744 which is not yet translated. */
}

/* ---- FUN_08920250 ----------------------------------------------------- */

u8 mhx_object_get_transition(u8 state_a, u8 state_b) {
	return g_mhx_state_table[state_a * 8 + state_b];
}

/* ---- FUN_0892056C ----------------------------------------------------- */

void mhx_object_start_anim(u32 resource, u32 anim_a, u32 anim_b) {
	MHX_UNUSED(resource); MHX_UNUSED(anim_a); MHX_UNUSED(anim_b);
	/* Would queue animation on resource handle. */
}

/* ---- FUN_0892064C ----------------------------------------------------- */

int mhx_object_check_resource(u32 resource) {
	MHX_UNUSED(resource);
	/* Returns status of resource load. */
	return 0;
}

/* ---- FUN_08920654 ----------------------------------------------------- */

void mhx_object_advance_resource(u32 resource) {
	MHX_UNUSED(resource);
}

/* ---- FUN_0891724C ----------------------------------------------------- */

int mhx_object_resource_ready(u32 resource) {
	return mhx_object_check_resource(resource);
}

/* ---- FUN_08917188 ----------------------------------------------------- */

void mhx_object_handle_init(mhx_object *obj, u8 sub_state) {
	if (mhx_object_resource_ready(obj->resource) < 0x10) {
		int trans = mhx_object_check_transition(obj, 0);
		if (trans == 3) {
			mhx_object_start_anim(obj->resource, obj->anim_a, obj->anim_b);
		} else {
			mhx_object_start_anim(obj->resource, obj->anim_a, obj->anim_b);
			mhx_object_advance_resource(obj->resource);
		}
	}
	MHX_UNUSED(sub_state);
}

/* ---- FUN_089169F4 ----------------------------------------------------- */

int mhx_object_check_transition(mhx_object *obj, u8 slot) {
	u32 res = *(u32 *)((u8 *)obj + slot * 4 + 0x224);
	if (res != 0) {
		/* FUN_08920250 returns a short. */
		return (int)(short)mhx_object_get_transition(obj->state_a, obj->state_b);
	}
	return 0;
}

/* ---- FUN_08916494 ----------------------------------------------------- */

void mhx_object_handle_run(mhx_object *obj, u8 sub_state) {
	u8 *state_ptr = (u8 *)obj + sub_state * 4;
	int next_state = g_mhx_state_table[obj->state_a * 8 + obj->state_b];

	if (sub_state <= next_state) {
		if (obj->val_b != 0) {
			mhx_object_set_val_a(obj, (int)*(short *)(obj->val_b));
			/* goto LAB_08916560 */
		} else if (g_mhx_game_mode == 5) {
			mhx_object_set_val_a(obj, (int)((float)*(short *)obj->val_a * 0.5f));
			/* goto LAB_08916560 */
		} else {
			mhx_object_clear_val_a(obj);
		}
	}

	int anim_id = *(int *)(state_ptr + 0x42C);
	if (anim_id != 0) {
		mhx_object_queue_anim(obj->resource, *(int *)(state_ptr + 0x22C), anim_id);
	}
	obj->main_state = 0;
}

/* ---- FUN_089168D0 ----------------------------------------------------- */

void mhx_object_set_val_a(mhx_object *obj, int val) {
	obj->val_a = (s16)val;
}

/* ---- FUN_089168A0 ----------------------------------------------------- */

void mhx_object_clear_val_a(mhx_object *obj) {
	obj->val_a = 0;
}

/* ---- FUN_08916790 ----------------------------------------------------- */

void mhx_object_start_task(mhx_object *obj, u8 slot) {
	if (slot < MHX_OBJECT_TASK_SLOTS) {
		obj->tasks[slot].running = 1;
		obj->tasks[slot].timer_cur = 0;
	}
}

/* ---- FUN_08917038 ----------------------------------------------------- */

void mhx_object_config_task(mhx_object *obj, u8 slot) {
	if (slot < MHX_OBJECT_TASK_SLOTS) {
		obj->tasks[slot].slot_idx = slot;
		obj->tasks[slot].active = 1;
	}
}

/* ---- FUN_0891FF44 ----------------------------------------------------- */

void mhx_object_queue_anim(u32 resource, u32 anim_a, u32 anim_b) {
	MHX_UNUSED(resource); MHX_UNUSED(anim_a); MHX_UNUSED(anim_b);
}

/* ---- FUN_08917530 ----------------------------------------------------- */

void mhx_object_update_tasks(mhx_object *obj, u8 slot) {
	if (slot >= MHX_OBJECT_TASK_SLOTS) return;
	mhx_object_task_slot *t = &obj->tasks[slot];
	u16 flags = t->flags;

	if (t->running == 0) {
		if (t->active && *(int *)((u8 *)obj + t->slot_idx * 4 + 0x42C) != 0) {
			obj->val_a = (s16)t->target_val;
			if ((flags & 0x80) == 0) {
				mhx_object_queue_anim(obj->resource,
					*(u32 *)((u8 *)obj + t->slot_idx * 4 + 0x22C),
					*(u32 *)((u8 *)obj + t->slot_idx * 4 + 0x42C));
				mhx_object_clear_val_a(obj);
				t->active = 0;
			} else {
				mhx_object_start_task(obj, 0);
				mhx_object_config_task(obj, t->slot_idx);
				t->active = 0;
			}
		}
	} else {
		s8 max = t->timer_max;
		t->timer_cur++;
		if (max < t->timer_cur) {
			t->timer_cur = max;
		}
		if ((flags & 1) == 0) {
			t->acc += t->delta;
			t->cur_val = (s16)(int)t->acc;
			if ((s16)t->target_val <= t->cur_val) {
				t->cur_val = (s16)t->target_val;
				if (max <= t->timer_cur) {
					if (slot == 0) {
						obj->val_a = t->cur_val;
					} else {
						obj->val_b = t->cur_val;
					}
					t->running = 0;
				}
			}
		} else {
			t->acc -= t->delta;
			t->cur_val = (s16)(int)t->acc;
			if (t->cur_val <= (s16)t->min_val) {
				t->cur_val = (s16)t->min_val;
				if (max <= t->timer_cur) {
					if ((flags & 0x10) == 0) {
						t->running = 0;
					} else {
						mhx_object_start_task(obj, slot);
						t->flags ^= 0x10;
						t->running = 0;
					}
				}
			}
		}
		if (slot == 0) {
			mhx_object_set_val_a(obj, t->cur_val);
		} else {
			/* FUN_08916974 - similar to set_val_a but for val_b */
			obj->val_b = t->cur_val;
		}
	}
}

/* ---- FUN_08916360: main object update --------------------------------- */

void mhx_object_update(mhx_object *obj) {
	mhx_object_global_pre_update();

	if (obj->main_state == MHX_OBJ_INIT) {
		int ready = mhx_object_resource_ready(obj->resource);
		if (ready == 0) {
			mhx_object_handle_init(obj, obj->sub_state);
		}
	} else if (obj->main_state == MHX_OBJ_RUN) {
		int trans = mhx_object_check_transition(obj, 0);
		if (trans == 5) {
			mhx_object_handle_run(obj, obj->sub_state);
			obj->main_state = MHX_OBJ_IDLE;
		}
	}

	mhx_object_update_tasks(obj, 0);
	mhx_object_update_tasks(obj, 1);
}