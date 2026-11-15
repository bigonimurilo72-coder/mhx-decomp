/*
 * Game main - BOOT.BIN 0x0892A5B8.
 *
 * Ghidra prints it as `undefined4 FUN_0892A5B8(void)` because the entry point is
 * only ever reached through a function pointer. user_main passes (argc, argv),
 * and the body is:
 *
 *     FUN_08985478();                     boot / low-level init
 *     FUN_08925B64(&DAT_08A2B3D0);        engine + graphics + audio init
 *     FUN_089257B8(&DAT_08A2B3D0);        main loop, returns when state[5] != 0
 *     return 0;
 *
 * This file keeps that shape. The three stages are translated as named
 * functions so the remaining work is easy to see and to replace piece by piece.
 */

#include <stdlib.h>
#include <string.h>

#include "mhx/game.h"
#include "mhx/hle.h"
#include "mhx/platform.h"
#include "mhx/sce/sceUmdUser.h"
#include "mhx/sce/ThreadManForUser.h"
#include "mhx/frame.h"
#include "mhx/gcmd.h"
#include "mhx/mem.h"
#include "mhx/view.h"
#include "mhx/input.h"
#include "mhx/anim.h"
#include "mhx/task.h"
#include "mhx/object.h"

/* DAT_08A2B3D0 - the engine's global state block.
 *
 * It is passed by pointer to every engine subsystem. The furthest offset used
 * by the init and loop functions is 0x5908, and the object starting there is
 * 0x1CC bytes (next one starts at 0x5AD4), so 0x6000 bytes is a safe ceiling.
 * Replace this blob with a real `mhx_game_state` struct as fields are named. */
#define MHX_GAME_STATE_SIZE 0x6000
static u8 g_state[MHX_GAME_STATE_SIZE];

static volatile bool g_quit;
static volatile int g_exit_status;

/* ---- frame timing ------------------------------------------------------ */

#define MHX_FRAME_RATE 60
#define MHX_FRAME_USEC (1000000u / MHX_FRAME_RATE)

static u64 g_next_frame_us;

void mhx_game_frame(void) {
	mhx_pad_state pad;
	mhx_platform_pad_poll(&pad);

	if (mhx_platform_should_quit()) {
		mhx_game_request_quit();
	}

	mhx_platform_video_begin_frame();
	/* TODO: submit the display list produced by the translated sceGe calls. */
	mhx_platform_video_end_frame();

	const u64 now = mhx_platform_ticks_us();
	if (g_next_frame_us == 0 || now > g_next_frame_us + 1000000u) {
		g_next_frame_us = now; /* first frame, or recovering from a stall */
	}
	g_next_frame_us += MHX_FRAME_USEC;

	if (g_next_frame_us > now) {
		const u64 wait_us = g_next_frame_us - now;
		mhx_platform_sleep_ms((u32)((wait_us + 999u) / 1000u));
	}
}

/* ---- lifecycle --------------------------------------------------------- */

void mhx_game_request_quit(void) {
	g_quit = true;
}

bool mhx_game_wants_quit(void) {
	return g_quit;
}

void mhx_game_exit(int status) {
	mhx_platform_log(MHX_LOG_INFO, "game exit (status %d)", status);
	g_exit_status = status;
	g_quit = true;
}

/* DAT_ globals referenced by the engine. Sizes are conservative; the subsystems
 * that consume them are translated incrementally. */
static u8 g_dat_08a27a18[0x2000];
static u8 g_dat_08a34390[0x2000];
static u8 g_dat_08a32850[0x2000];
static u8 g_dat_08a32218[0x2000];
static u8 g_dat_08a31080[0x2000];
static u8 g_dat_08a324a8[0x400];
static u8 g_dat_08a31ec8[0x2000];
static u8 g_dat_089ef690[0x10000];
static u8 g_dat_08a27310[0x1000];
static u8 g_dat_08a32ed8[0x1000];
static u8 g_dat_089f22e0[0x1000];
static s32 g_dat_089f2290;
static u8 g_dat_08a32790;
static s32 g_dat_08a34378;

/* Additional globals referenced by translated functions (FUN_08922F30, etc.) */
static u32 g_dat_08a27820[2];   /* FUN_089249e0 zeroes this (8 bytes) */
static u32 g_dat_08a34370[2];   /* FUN_089251f8 zeroes this (8 bytes) */
static u8 g_dat_089b5cb0[0x100]; /* GE display list buffer 1 (FUN_089256c8) */
static u8 g_dat_089b5c08[0x100]; /* GE display list buffer 2 (FUN_089256c8) */
static u32 g_dat_089b5bc8[8];    /* Task init table (FUN_089225cc) */

/* Aliases for the translated subsystems. */
u8 *g_view_state = g_dat_089ef690;

/* Subsystem instances. */
static mhx_input_slot g_input_slots[MHX_INPUT_MAX_SLOTS];
static mhx_anim_state g_anim_state;
static mhx_task_queue g_task_queue;
static mhx_object g_objects[16];  /* arbitrary max, original uses dynamic */

/* Subsystem helpers. Each is a 1:1 placeholder for the original FUN_089xxxxx;
 * the body is filled in as that unit is translated. They are NOT HLE stubs: the
 * HLE layer (sce*) is fully implemented for the calls made here. */
/* mhx_frame_swap     -> FUN_08925AB4 */
/* mhx_vram_pool_init -> FUN_0892296C */
/* mhx_vram_clear_edram -> FUN_0898054C */
/* mhx_vram_init_slots  -> FUN_089804D8 */
/* mhx_vram_alloc_slot  -> FUN_089805B8 */
/* mhx_vram_bind_slot   -> FUN_08980588 */
/* mhx_gcmd_list_init   -> FUN_0895CE04 */
/* mhx_gcmd_list_relink -> FUN_0895CE54 */
/* mhx_gcmd_list_submit -> FUN_0895D0D0 */
/* mhx_gcmd_list_relay  -> FUN_0895D124 */
/* mhx_gcmd_list_noop   -> FUN_0895D170 */
/* mhx_gcmd_list_available -> FUN_0895D5F8 */
/* mhx_vram_reserve     -> FUN_08925928 */
/* mhx_view_build_projection -> FUN_0897D938 */
/* mhx_view_submit_projection -> FUN_0897D758 */
/* mhx_view_relink      -> FUN_0897D884 */
/* mhx_view_set_viewport -> FUN_0897D4A4 */
/* mhx_view_set_scissor  -> FUN_0897D54C */
/* mhx_view_set_clear_color -> FUN_0897D6AC */
/* mhx_view_identity     -> FUN_08926788 */
/* mhx_input_update     -> FUN_08915054 */
/* mhx_anim_tick        -> FUN_0895D950 */
/* mhx_task_pump        -> FUN_089227B0 */
/* mhx_object_update    -> FUN_08916360 */

/* ---- FUN_08922F30: engine init helper ----------------------------------- */
/* Original: zeros two global lists, then initializes a circular list head at p+0x500 */
static void sub_08922f30(void *p) {
	/* FUN_089249e0(&DAT_08a27820): zero two words */
	g_dat_08a27820[0] = 0;
	g_dat_08a27820[1] = 0;

	/* FUN_089251f8(&DAT_08a34370): zero two words */
	g_dat_08a34370[0] = 0;
	g_dat_08a34370[1] = 0;

	/* Initialize circular list head at p+0x500/0x504, clear flag at p+0x508 */
	*(u16 *)((u8 *)p + 0x508) = 0;
	*(u32 *)((u8 *)p + 0x500) = (u32)(uptr)p;
	*(u32 *)((u8 *)p + 0x504) = (u32)(uptr)p;
}

/* ---- FUN_08917E7C: UMD initialization ----------------------------------- */
/* Original: checks UMD medium, activates drive, waits for ready, prohibits replace */
static void sub_08917e7c(void *p) {
	*(u32 *)((u8 *)p + 0xc) = 0;

	int iVar1 = sceUmdCheckMedium();
	if (iVar1 == 0) {
		sceUmdWaitDriveStat(2);
	}
	sceUmdActivate(1, "disc0:");
	sceUmdWaitDriveStat(0x20);
	sceUmdReplaceProhibit();
	*(u8 *)((u8 *)p + 0x868) = 0;
}

/* ---- FUN_08914EF8: input system initialization -------------------------- */
/* Original: sets up sceCtrl sampling, zeros 4 slots of 0x98 bytes, calls FUN_08915424 5x */
static void sub_08914ef8(void *p) {
	/* sceCtrlSetSamplingCycle(0); sceCtrlSetSamplingMode(1); */
	/* On host platform, pad is polled by platform abstraction - nothing to do. */

	/* Zero 4 slots of 0x98 bytes each */
	for (int i = 0; i < 4; i++) {
		memset((u8 *)p + i * 0x98, 0, 0x98);
	}

	/* FUN_08915424 clears press_time and repeat_delay for 5 slots */
	for (int i = 0; i < 5; i++) {
		mhx_input_slot_clear_timers((mhx_input_slot *)((u8 *)p + i * 0x98));
	}
}

/* ---- FUN_08914F84: register input slot ---------------------------------- */
/* Original: marks slot active, copies keymap, calls sceCtrlGetSamplingMode, FUN_08915D64, FUN_08915DB0 */
static int sub_08914f84(void *p, int slot_idx, int param_3) {
	u8 *pcVar1 = (u8 *)p + slot_idx * 0x98;

	/* Check if slot already in use (pcVar1[0] is active flag) */
	if (pcVar1[0] != 0) {
		mhx_platform_log(MHX_LOG_ERROR, "ERROR: %d-pad is already used.", slot_idx);
		return 0;
	}

	pcVar1[0] = 1;
	pcVar1[1] = (u8)slot_idx;
	pcVar1[3] = '(';
	pcVar1[4] = 'P';
	pcVar1[2] = (u8)param_3;

	/* sceCtrlGetSamplingMode(pcVar1 + 8); - not needed on host */

	/* FUN_08915D64: clear controller state at offset 0x28/0x40 */
	mhx_input_clear_controller((mhx_input_slot *)(pcVar1));

	/* FUN_08915DB0: initialize slot defaults */
	mhx_input_slot_init((mhx_input_slot *)(pcVar1), slot_idx);

	return 1;
}

/* ---- FUN_089256C8: GE sync / command queue flush ------------------------ */
static void sub_089256c8(void) {
	sceKernelDcacheWritebackAll();
	sceGeListEnQueue(g_dat_089b5cb0, NULL, 0xffffffff, NULL);
	sceGeListEnQueue(g_dat_089b5c08, NULL, 0xffffffff, NULL);
	sceGeDrawSync(0);
}

/* ---- FUN_0895D170: noop (gcmd list noop) -------------------------------- */
static void sub_0895d170(void *p) {
	MHX_UNUSED(p);
	/* Original is empty - keep as no-op */
}

/* ---- FUN_089225CC: task/sema initialization ----------------------------- */
/* Original: zeros 8 entries of 0x34 bytes, copies from DAT_089b5bc8, creates semaphore */
static void sub_089225cc(void *p) {
	/* DAT_089b5bc8 contains 8 u32 values */
	for (int i = 0; i < 8; i++) {
		*(u8 *)((u8 *)p + i * 0x34 + 4) = 0;
		*(u32 *)((u8 *)p + i * 0x34 + 0xc) = g_dat_089b5bc8[i];
	}

	/* sceKernelCreateSema("normal_sema", 0x100, 0, 1, NULL) */
	int sema_id = sceKernelCreateSema("normal_sema", 0x100, 0, 1, NULL);
	*(u32 *)((u8 *)p + 0x1a4) = (u32)sema_id;
}

/* ---- FUN_0892263C: task registration ------------------------------------ */
/* Original: sets up a task entry at index param_3 in the table */
static void sub_0892263c(void *p, const char *name, int param_3, int param_4, mhx_thread_entry cb) {
	u8 *entry = (u8 *)p + (u32)param_3 * 0x34;
	MHX_UNUSED(name);
	MHX_UNUSED(cb);

	*(u8 *)(entry + 4) = 2;
	*(u8 *)(entry + 6) = (u8)(param_3 + 0x70);
	*(u32 *)(entry + 8) = (u32)param_4;
	*(u32 *)(entry + 0x10) = (u32)(uptr)cb;
}

/* Callbacks used by FUN_0892263C */
static void cb_exit_main(u32 arg_len, void *arg_ptr) { MHX_UNUSED(arg_len); MHX_UNUSED(arg_ptr); }
static void cb_umd_main(u32 arg_len, void *arg_ptr) { MHX_UNUSED(arg_len); MHX_UNUSED(arg_ptr); }
static void cb_init_main(u32 arg_len, void *arg_ptr) { MHX_UNUSED(arg_len); MHX_UNUSED(arg_ptr); }

/* ---- boot init (FUN_08985478 -> FUN_08985354) ------------------------- */
static void mhx_game_boot_init(void) {
	/* The original is a thin wrapper around FUN_08985354 (runtime/heap
	 * bootstrap). Not yet translated; the host C library already provides
	 * malloc/free, so there is nothing to do here for now. */
}

/* ---- engine init (FUN_08925B64) --------------------------------------- */
static void mhx_game_engine_init(void) {
	mhx_platform_log(MHX_LOG_DEBUG, "engine_init start");
	u8 *state = g_state;
	state[5] = 0;
	*(u32 *)(state + 0x10) = 0;
	state[6] = 0;
	state[7] = 0;
	u32 edram = (u32)(uptr)sceGeEdramGetAddr();
	*(u32 *)(state + 8) = edram;
	*(u32 *)(state + 0x2c) = 0;

	mhx_platform_log(MHX_LOG_DEBUG, "engine_init after state setup");
	mhx_frame_swap((u32 *)state);
	mhx_platform_log(MHX_LOG_DEBUG, "engine_init after frame_swap");
	mhx_vram_pool_init((mhx_vram_pool *)(uptr)(state + 0x53a4), 0x9200000, 0x20000);
	mhx_platform_log(MHX_LOG_DEBUG, "engine_init after vram_pool_init 1");
	mhx_vram_pool_init((mhx_vram_pool *)(uptr)(state + 0x5570), 0x9220000, 0x100000);
	mhx_platform_log(MHX_LOG_DEBUG, "engine_init after vram_pool_init 2");
	mhx_vram_pool_init((mhx_vram_pool *)(uptr)(state + 0x573c), 0x9320000, 0x200000);
	mhx_platform_log(MHX_LOG_DEBUG, "engine_init after vram_pool_init 3");
	mhx_vram_pool_init((mhx_vram_pool *)(uptr)(state + 0x5908), 0x9520000, 0x5a0000);
	mhx_platform_log(MHX_LOG_DEBUG, "engine_init after vram_pool_init 4");
	mhx_vram_pool_init((mhx_vram_pool *)(uptr)(state + 0x5570), 0x9220000, 0x100000);
	mhx_vram_pool_init((mhx_vram_pool *)(uptr)(state + 0x573c), 0x9320000, 0x200000);
	mhx_vram_pool_init((mhx_vram_pool *)(uptr)(state + 0x5908), 0x9520000, 0x5a0000);
	mhx_vram_init_slots(g_dat_08a27a18);
	mhx_platform_log(MHX_LOG_DEBUG, "engine_init after vram_init_slots");
	mhx_vram_alloc_slot(g_dat_08a27a18, 0, *(int *)(state + 8) + 0x154000, 0x30000);
	mhx_platform_log(MHX_LOG_DEBUG, "engine_init after vram_alloc_slot 0");
	mhx_vram_alloc_slot(g_dat_08a27a18, 1, *(int *)(state + 8) + 0x184000, 0x10000);
	mhx_platform_log(MHX_LOG_DEBUG, "engine_init after vram_alloc_slot 1");
	mhx_vram_alloc_slot(g_dat_08a27a18, 2, *(int *)(state + 8) + 0x194000, 0x6c000);
	mhx_platform_log(MHX_LOG_DEBUG, "engine_init after vram_alloc_slot 2");
	mhx_vram_bind_slot(g_dat_08a27a18, 0);
	mhx_platform_log(MHX_LOG_DEBUG, "engine_init after vram_bind_slot 0");
	mhx_vram_bind_slot(g_dat_08a27a18, 1);
	mhx_platform_log(MHX_LOG_DEBUG, "engine_init after vram_bind_slot 1");
	mhx_vram_bind_slot(g_dat_08a27a18, 2);
	mhx_platform_log(MHX_LOG_DEBUG, "engine_init after vram_bind_slot 2");

	mhx_platform_log(MHX_LOG_DEBUG, "engine_init before sub_08922f30");
	sub_08922f30(g_dat_08a27310);
	mhx_platform_log(MHX_LOG_DEBUG, "engine_init after sub_08922f30");
	mhx_platform_log(MHX_LOG_DEBUG, "engine_init before sub_08917e7c");
	sub_08917e7c(g_dat_08a32ed8);
	mhx_platform_log(MHX_LOG_DEBUG, "engine_init after sub_08917e7c");
	g_dat_08a34378 = (s32)0xffffffff;

	mhx_platform_log(MHX_LOG_DEBUG, "engine_init before mhx_view_init");
	mhx_view_init(g_view_state);
	mhx_platform_log(MHX_LOG_DEBUG, "engine_init after mhx_view_init");
	mhx_view_set_scene(g_view_state, 0);
	mhx_view_set_viewport(g_view_state, 0x800, 0x800, 0x1e0, 0x110);
	mhx_view_set_scissor(g_view_state, 0, 3000, 0, 0);

	mhx_view_set_clear_color(g_view_state, 0x404040);

	/* FUN_0898054C: zero the EDRAM command area. */
	mhx_vram_clear_edram();

	/* The per-scene matrix initialisation that the original does in-line. */
	{
		s32 iVar1 = g_dat_089f2290 * 0x1600;
		u8 *base = g_dat_089ef690;
		*(u32 *)(base + iVar1 + 0x80) = 0x3faf1c00; /* 0x089ef710 */
		*(u32 *)(base + iVar1 + 0x84) = 0;
		*(u32 *)(base + iVar1 + 0x88) = 0;
		*(u32 *)(base + iVar1 + 0x8c) = 0;
		*(u32 *)(base + iVar1 + 0x90) = 0;
		*(u32 *)(base + iVar1 + 0x94) = 0x401a8200;
		*(u32 *)(base + iVar1 + 0x98) = 0;
		*(u32 *)(base + iVar1 + 0x9c) = 0;
		*(u32 *)(base + iVar1 + 0xa0) = 0;
		*(u32 *)(base + iVar1 + 0xa4) = 0;
		*(u32 *)(base + iVar1 + 0xa8) = 0xbf804100;
		*(u32 *)(base + iVar1 + 0xac) = 0xbf800000;
		*(u32 *)(base + iVar1 + 0xb0) = 0;
		*(u32 *)(base + iVar1 + 0xb4) = 0;
		*(u32 *)(base + iVar1 + 0xb8) = 0xc0002000;
		*(u32 *)(base + iVar1 + 0xbc) = 0;
		*(u32 *)(base + iVar1 + 0x00) = 0x3f800000;
		*(u32 *)(base + iVar1 + 0x04) = 0;
		*(u32 *)(base + iVar1 + 0x08) = 0;
		*(u32 *)(base + iVar1 + 0x10) = 0;
		*(u32 *)(base + iVar1 + 0x14) = 0x3f800000;
		*(u32 *)(base + iVar1 + 0x18) = 0;
		*(u32 *)(base + iVar1 + 0x20) = 0;
		*(u32 *)(base + iVar1 + 0x24) = 0;
		*(u32 *)(base + iVar1 + 0x28) = 0x3f800000;
		*(u32 *)(base + iVar1 + 0x30) = 0;
		*(u32 *)(base + iVar1 + 0x34) = 0;
		*(u32 *)(base + iVar1 + 0x38) = 0;
	}

	/* Initialize new subsystems. */
	mhx_input_slot_init(&g_input_slots[0], 0);
	mhx_input_slot_init(&g_input_slots[1], 1);
	mhx_task_init(&g_task_queue);

	/* Clear animation state (will be populated from assets). */
	g_anim_state.track_count = 0;
	g_anim_state.tracks = NULL;
	g_anim_state.frame_base = 0;

	/* Clear objects. */
	memset(g_objects, 0, sizeof(g_objects));

	sub_08914ef8(g_dat_08a31ec8);
	sub_08914f84(g_dat_08a31ec8, 0, 0);

	sceDisplaySetMode(0, 0x1e0, 0x110);
	sceGeEdramSetAddrTranslation(0);
	sub_089256c8();

	mhx_gcmd_list_init((mhx_gcmd_list *)(uptr)g_dat_08a34390, (uptr)(state + 0x34), (uptr)(state + 0xd4), 10);
	mhx_gcmd_list_init((mhx_gcmd_list *)(uptr)g_dat_08a32850, (uptr)(state + 0xfc), (uptr)(state + 0x410c), 0x401);
	mhx_gcmd_list_init((mhx_gcmd_list *)(uptr)g_dat_08a32218, (uptr)(state + 0x5110), (uptr)(state + 0x5320), 0x21);

	sub_0895d170(g_dat_08a31080);
	sub_089225cc(g_dat_08a324a8);
	sub_0892263c(g_dat_08a324a8, "Exit Main", 2, 0, cb_exit_main);
	sub_0892263c(g_dat_08a324a8, "Umd Main", 3, 0, cb_umd_main);
	sub_0892263c(g_dat_08a324a8, "Init Main", 4, 0x4000, cb_init_main);

	if (!mhx_platform_video_init(480, 272)) {
		mhx_platform_log(MHX_LOG_ERROR, "video init failed");
		mhx_game_request_quit();
	}
	if (!mhx_platform_audio_init(44100, 2)) {
		mhx_platform_log(MHX_LOG_WARN, "audio init failed");
	}
}

/* ---- main loop (FUN_089257B8) ----------------------------------------- */
static void mhx_game_engine_loop(void) {
	u8 *state = g_state;
	mhx_platform_log(MHX_LOG_DEBUG, "engine loop start");
	while (state[5] == 0 && !mhx_game_wants_quit()) {
		mhx_frame_tick((u32 *)state);
		sceKernelDcacheWritebackAll();
		mhx_gcmd_list_submit((mhx_gcmd_list *)(uptr)g_dat_08a34390, g_dat_08a34378);
		mhx_frame_swap((u32 *)state);
		mhx_gcmd_list_relink((mhx_gcmd_list *)(uptr)g_dat_08a34390, state[6]);
		mhx_view_relink(g_view_state, state[6]);
		mhx_gcmd_list_relink((mhx_gcmd_list *)(uptr)g_dat_08a32850, state[6]);
		mhx_gcmd_list_relink((mhx_gcmd_list *)(uptr)g_dat_08a32218, state[6]);

		/* New subsystem calls replacing stubs. */
		mhx_platform_log(MHX_LOG_DEBUG, "before input_update");
		mhx_input_update(g_input_slots);
		mhx_platform_log(MHX_LOG_DEBUG, "before anim_tick");
		mhx_anim_tick(&g_anim_state);
		mhx_platform_log(MHX_LOG_DEBUG, "before task_pump");
		mhx_task_pump(&g_task_queue);

		/* Update all active objects. */
		for (int i = 0; i < 16; i++) {
			if (g_objects[i].main_state != MHX_OBJ_IDLE ||
				g_objects[i].resource != 0) {
				mhx_object_update(&g_objects[i]);
			}
		}

		mhx_gcmd_list_relay((mhx_gcmd_list *)(uptr)g_dat_08a32850, (mhx_gcmd_list *)(uptr)g_dat_08a34390, 5);
		mhx_gcmd_list_relay((mhx_gcmd_list *)(uptr)g_dat_08a32218, (mhx_gcmd_list *)(uptr)g_dat_08a34390, 6);
		sceGeDrawSync(0);
		mhx_frame_present((u32 *)g_state, (mhx_gcmd_list *)(uptr)g_dat_08a34390);
		mhx_game_frame();
	}
	mhx_platform_log(MHX_LOG_DEBUG, "engine loop end");
}

int mhx_game_main(int argc, const char *const *argv) {
	MHX_UNUSED(argc);
	MHX_UNUSED(argv);

	mhx_game_boot_init();
	mhx_game_engine_init();
	mhx_game_engine_loop();

	return g_exit_status;
}

/* ---- host entry -------------------------------------------------------- */

/* Pack the host argv into the PSP argument-block format: consecutive
 * NUL-terminated strings, and pass the byte size (not the count). */
int mhx_game_run(int argc, char **argv) {
	size_t total = 1;
	for (int i = 0; i < argc; i++) {
		total += strlen(argv[i]) + 1;
	}

	char *block = calloc(1, total);
	if (block == NULL) {
		return 1;
	}

	size_t offset = 0;
	for (int i = 0; i < argc; i++) {
		const size_t length = strlen(argv[i]) + 1;
		memcpy(block + offset, argv[i], length);
		offset += length;
	}

	g_quit = false;
	g_exit_status = 0;

	const int start = mhx_game_module_start((u32)total, block);
	if (start != 0) {
		g_exit_status = start;
		g_quit = true;
	}

	/* module_start only spawns user_main; wait for it to finish. */
	while (!g_quit) {
		mhx_platform_sleep_ms(1);
	}

	free(block);
	return g_exit_status;
}