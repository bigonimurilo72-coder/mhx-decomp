#pragma once
/*
 * Task/Thread manager - recovered from BOOT.BIN 0x089227B0.
 *
 * The engine maintains a task queue of up to 13 entries (0x68 / 0xD = 13).
 * Each task entry is 0xD words (52 bytes):
 *   +0x00  u32  thread_id (sceKernelCreateThread return)
 *   +0x04  u8   state (0=empty, 1=waiting, 2=creating, 3=?, 4=waiting_sema, 0x7F=done)
 *   +0x05  u8   priority
 *   +0x06  u8   stack_size_shift? (or attr)
 *   +0x07  s8   timer (countdown frames)
 *   +0x08  u32  entry_point (function pointer)
 *   +0x0C  u32  arg1
 *   +0x10  u32  arg2
 *   +0x14  u32  arg3
 *   +0x18  u32  arg4
 *   +0x1C  u32  arg5
 *   +0x20  u32  arg6
 *   +0x24  u32  arg7
 *   +0x28  u32  arg8
 *   +0x2C  u32  arg9
 *   +0x30  u32  arg10
 *
 * The manager at +0x68 points to the current task being processed.
 * A semaphore at +0x69 (index 0x69 = 105) is used for synchronization.
 *
 * State machine:
 *   0: empty slot
 *   1: timer counting down -> when 0, wake thread
 *   2: create thread -> start it -> wait on semaphore
 *   3: (unused?)
 *   4: wait on semaphore
 *   0x7F: task done -> terminate thread
 *
 * FUN_089227B0 is called every frame to pump the task queue.
 */

#include "mhx/types.h"
#include "mhx/hle.h"

#define MHX_TASK_MAX 13
#define MHX_TASK_ENTRY_WORDS 0xD
#define MHX_TASK_ENTRY_SIZE (MHX_TASK_ENTRY_WORDS * 4)

typedef enum mhx_task_state {
	MHX_TASK_EMPTY = 0,
	MHX_TASK_TIMER = 1,      /* counting down timer at +0x07 */
	MHX_TASK_CREATE = 2,     /* create and start thread */
	MHX_TASK_WAIT_SEMA = 4,  /* waiting on semaphore */
	MHX_TASK_DONE = 0x7F,    /* terminating thread */
} mhx_task_state;

typedef struct mhx_task_entry {
	u32 thread_id;      /* +0x00 */
	u8  state;          /* +0x04 */
	u8  priority;       /* +0x05 */
	u8  attr;           /* +0x06 */
	s8  timer;          /* +0x07 */
	u32 entry;          /* +0x08: function pointer */
	u32 args[10];       /* +0x0C..+0x30 */
} mhx_task_entry;

typedef struct mhx_task_queue {
	mhx_task_entry entries[MHX_TASK_MAX];
	mhx_task_entry *current;  /* points to entries being processed */
	s32 sema_id;              /* semaphore for synchronization */
} mhx_task_queue;

/* FUN_089227B0 - pump the task queue: create threads, wake timers,
 * wait on semaphores, terminate done tasks. */
void mhx_task_pump(mhx_task_queue *queue);

/* Initialize the task queue (allocate semaphore, zero entries). */
void mhx_task_init(mhx_task_queue *queue);

/* Submit a new task: finds empty slot, fills entry, returns slot index or -1. */
int mhx_task_submit(mhx_task_queue *queue, mhx_thread_entry entry, u32 priority,
	u32 stack_size, u32 attr, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5,
	u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10);

/* Cancel a task by slot index. */
void mhx_task_cancel(mhx_task_queue *queue, int slot);