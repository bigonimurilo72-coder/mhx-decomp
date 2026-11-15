/*
 * Task/Thread manager - translated from BOOT.BIN 0x089227B0.
 *
 * The engine uses a cooperative task system built on PSP threads. Each frame,
 * mhx_task_pump() walks the task queue and advances each task's state machine.
 * Tasks can be timer-based (delayed start), thread-based (create/run/wait),
 * or semaphore-synchronized.
 *
 * The semaphore at queue->sema_id is used to serialize task execution:
 * only one created thread runs at a time, others wait on the semaphore.
 */

#include <string.h>

#include "mhx/hle.h"
#include "mhx/task.h"
#include "mhx/platform.h"
#include "mhx/sce/ThreadManForUser.h"

#define MHX_TASK_SEMA_ATTR 0
#define MHX_TASK_SEMA_INIT 1
#define MHX_TASK_SEMA_MAX 1

void mhx_task_init(mhx_task_queue *queue) {
	memset(queue, 0, sizeof(mhx_task_queue));
	queue->current = queue->entries;
	queue->sema_id = sceKernelCreateSema("mhx_task_sema", MHX_TASK_SEMA_ATTR,
		MHX_TASK_SEMA_INIT, MHX_TASK_SEMA_MAX, NULL);
}

int mhx_task_submit(mhx_task_queue *queue, mhx_thread_entry entry, u32 priority,
	u32 stack_size, u32 attr, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5,
	u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10) {

	for (int i = 0; i < MHX_TASK_MAX; i++) {
		if (queue->entries[i].state == MHX_TASK_EMPTY) {
			mhx_task_entry *t = &queue->entries[i];
			t->state = MHX_TASK_TIMER;
			t->priority = (u8)priority;
			t->attr = (u8)attr;
			t->timer = -1;  /* immediate, or set to frame count */
			t->entry = (u32)(uintptr_t)entry;
			t->args[0] = arg1;
			t->args[1] = arg2;
			t->args[2] = arg3;
			t->args[3] = arg4;
			t->args[4] = arg5;
			t->args[5] = arg6;
			t->args[6] = arg7;
			t->args[7] = arg8;
			t->args[8] = arg9;
			t->args[9] = arg10;
			return i;
		}
	}
	return -1;
}

void mhx_task_cancel(mhx_task_queue *queue, int slot) {
	if (slot < 0 || slot >= MHX_TASK_MAX) return;
	mhx_task_entry *t = &queue->entries[slot];
	if (t->state == MHX_TASK_CREATE || t->state == MHX_TASK_WAIT_SEMA ||
		t->state == MHX_TASK_DONE) {
		if (t->thread_id >= 0) {
			sceKernelTerminateDeleteThread(t->thread_id);
		}
	}
	t->state = MHX_TASK_EMPTY;
}

void mhx_task_pump(mhx_task_queue *queue) {
	queue->current = queue->entries;

	while (queue->current < &queue->entries[MHX_TASK_MAX]) {
		mhx_task_entry *t = queue->current;
		u8 state = t->state;

		if (state < 3) {  /* 0=empty, 1=timer, 2=create */
			if (state != MHX_TASK_EMPTY) {
				if (state == MHX_TASK_TIMER) {
					/* Timer countdown. */
					s8 timer = t->timer - 1;
					t->timer = timer;
					if (timer != 0) {
						/* Still counting, skip to next. */
						queue->current = (mhx_task_entry *)((u8 *)queue->current + MHX_TASK_ENTRY_SIZE);
						continue;
					}
					/* Timer expired: wake the thread. */
					if (t->thread_id >= 0) {
						sceKernelWakeupThread(t->thread_id);
					}
					t->state = MHX_TASK_DONE;
				} else if (state == MHX_TASK_CREATE) {
					/* Create and start the thread. */
					s32 thid = sceKernelCreateThread(
						(const char *)(t->args + 2),
						(mhx_thread_entry)(uintptr_t)t->args[1],
						t->attr, t->args[0], t->entry, NULL);
					t->thread_id = (u32)thid;
					if (thid >= 0) {
						sceKernelStartThread(thid, 0, NULL);
					}
					t->state = MHX_TASK_DONE;
				}
				/* Wait on semaphore (serializes task execution). */
				sceKernelWaitSema(queue->sema_id, 1, NULL);
			}
			/* Read back state after potential wait. */
			state = t->state;
		} else {
			if (state == MHX_TASK_WAIT_SEMA) {
				t->state = MHX_TASK_DONE;
				sceKernelWaitSema(queue->sema_id, 1, NULL);
			}
			state = t->state;
		}

		if (state < 3) {
			if (1 < state) {  /* state 2 -> terminate */
				if (t->thread_id >= 0) {
					sceKernelTerminateDeleteThread(t->thread_id);
				}
			}
		} else if (state == MHX_TASK_DONE) {
			t->state = MHX_TASK_EMPTY;
			if (t->thread_id >= 0) {
				sceKernelTerminateDeleteThread(t->thread_id);
			}
		}

		/* Advance to next entry. */
		queue->current = (mhx_task_entry *)((u8 *)queue->current + MHX_TASK_ENTRY_SIZE);
	}
}