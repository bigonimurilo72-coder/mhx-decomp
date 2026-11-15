#pragma once
/*
 * Game object state machine - recovered from BOOT.BIN
 * 0x08916360 / 0x0891918C / 0x0891724C / 0x08917188 /
 * 0x089169F4 / 0x08916494 / 0x08917530 / 0x089168D0 / 0x089168A0 /
 * 0x08916790 / 0x08917038 / 0x0891FF44 / 0x08920250 / 0x0892056C / 0x0892064C / 0x08920654.
 *
 * Each game object has a 0x6BC+ byte structure with:
 *   +0x216 u8  state_a (0..7)
 *   +0x217 u8  state_b (0..7)
 *   +0x219 u8  main_state (0=idle, 1=init, 2=run, ...)
 *   +0x21A u8  sub_state
 *   +0x224 u32  resource_handle (from resource manager)
 *   +0x22C u32  anim_id_a
 *   +0x42C u32  anim_id_b
 *   +0x204 s16  value_a (health? position?)
 *   +0x20A s16  value_b
 *   +0x6A4..0x6BC per-object task slots (2 slots of 0x18 bytes each)
 *     +0x6A4 u16  flags
 *     +0x6A6 u8   timer_max
 *     +0x6A7 u8   timer_current
 *     +0x6A8 u8   target_value
 *     +0x6A9 u8   active_flag
 *     +0x6AA u8   slot_index
 *     +0x6AC f32  float_accumulator
 *     +0x6B0 f32  float_delta
 *     +0x6B4 s8   min_value
 *     +0x6B6 s16  current_value
 *     +0x6B8 u8   running_flag
 *
 * State transition table at 0x089B574C: 64 entries (8x8) of u8 next_state.
 * Global mode at 0x08A27850 (DAT_08A27850).
 *
 * FUN_08916360 is the main per-object update called every frame.
 */

#include "mhx/types.h"
#include "mhx/task.h"

#define MHX_OBJECT_SLOT_SIZE 0x6BC
#define MHX_OBJECT_TASK_SLOTS 2

typedef enum mhx_object_state {
	MHX_OBJ_IDLE = 0,
	MHX_OBJ_INIT = 1,
	MHX_OBJ_RUN = 2,
	MHX_OBJ_EXIT = 3,
} mhx_object_state;

typedef struct mhx_object_task_slot {
	u16 flags;           /* +0x6A4 */
	u8  timer_max;       /* +0x6A6 */
	u8  timer_cur;       /* +0x6A7 */
	u8  target_val;      /* +0x6A8 */
	u8  active;          /* +0x6A9 */
	u8  slot_idx;        /* +0x6AA */
	float acc;           /* +0x6AC */
	float delta;         /* +0x6B0 */
	s8  min_val;         /* +0x6B4 */
	s16 cur_val;         /* +0x6B6 */
	u8  running;         /* +0x6B8 */
} mhx_object_task_slot;

typedef struct mhx_object {
	u8  state_a;         /* +0x216 */
	u8  state_b;         /* +0x217 */
	u8  main_state;      /* +0x219 */
	u8  sub_state;       /* +0x21A */
	u32 resource;        /* +0x224 */
	u32 anim_a;          /* +0x22C */
	u32 anim_b;          /* +0x42C */
	s16 val_a;           /* +0x204 */
	s16 val_b;           /* +0x20A */
	mhx_object_task_slot tasks[MHX_OBJECT_TASK_SLOTS]; /* +0x6A4 */
} mhx_object;

/* State transition table: [state_a * 8 + state_b] -> next_state. */
extern const u8 g_mhx_state_table[64];

/* Global game mode (DAT_08A27850). */
extern u8 g_mhx_game_mode;

/* FUN_0891918C / 0x08919744 - global pre-update. */
void mhx_object_global_pre_update(void);

/* FUN_08920250 - get transition result from state table. */
u8 mhx_object_get_transition(u8 state_a, u8 state_b);

/* FUN_0892056C - start animation on resource. */
void mhx_object_start_anim(u32 resource, u32 anim_a, u32 anim_b);

/* FUN_0892064C - check resource status. */
int mhx_object_check_resource(u32 resource);

/* FUN_08920654 - advance resource. */
void mhx_object_advance_resource(u32 resource);

/* FUN_0891724C - wrapper for check_resource. */
int mhx_object_resource_ready(u32 resource);

/* FUN_08917188 - handle INIT state. */
void mhx_object_handle_init(mhx_object *obj, u8 sub_state);

/* FUN_089169F4 - check transition. */
int mhx_object_check_transition(mhx_object *obj, u8 slot);

/* FUN_08916494 - handle RUN state transition. */
void mhx_object_handle_run(mhx_object *obj, u8 sub_state);

/* FUN_089168D0 - set value_a. */
void mhx_object_set_val_a(mhx_object *obj, int val);

/* FUN_089168A0 - clear value_a. */
void mhx_object_clear_val_a(mhx_object *obj);

/* FUN_08916790 - start task slot. */
void mhx_object_start_task(mhx_object *obj, u8 slot);

/* FUN_08917038 - configure task slot. */
void mhx_object_config_task(mhx_object *obj, u8 slot);

/* FUN_0891FF44 - queue animation on resource. */
void mhx_object_queue_anim(u32 resource, u32 anim_a, u32 anim_b);

/* FUN_08917530 - update task slots (timers, interpolation). */
void mhx_object_update_tasks(mhx_object *obj, u8 slot);

/* Main per-object update: FUN_08916360. */
void mhx_object_update(mhx_object *obj);