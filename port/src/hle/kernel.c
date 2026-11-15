/*
 * HLE: kernel / thread manager subset used by the translated entry points.
 *
 * The PSP threads created here are mapped 1:1 onto backend threads through
 * mhx_platform.h. Keeping the mapping explicit (instead of letting the
 * translated game code spawn threads directly) is what makes the port easy to
 * move to another language: only this file and the backend need rewriting.
 */

#include <stdlib.h>
#include <string.h>

#include "mhx/game.h"
#include "mhx/hle.h"
#include "mhx/platform.h"

#define MHX_MAX_THREADS 8

typedef struct mhx_kernel_thread {
	bool used;
	mhx_thread_entry entry;
	const char *name;
	int priority;
	int stack_size;
	u32 attribute;
	mhx_thread_id backend;
	u32 arg_len;
	void *arg_ptr;
} mhx_kernel_thread;

static mhx_kernel_thread g_threads[MHX_MAX_THREADS];

static u32 g_compiled_sdk_version;
static u32 g_compiler_version;

/* ---- version reporting ------------------------------------------------- */

int sceKernelSetCompiledSdkVersion(u32 version) {
	g_compiled_sdk_version = version;
	return 0;
}

int sceKernelSetCompilerVersion(u32 version) {
	g_compiler_version = version;
	return 0;
}

u32 mhx_hle_compiled_sdk_version(void) {
	return g_compiled_sdk_version;
}

u32 mhx_hle_compiler_version(void) {
	return g_compiler_version;
}

/* ---- threads ----------------------------------------------------------- */

static void thread_trampoline(void *user) {
	mhx_platform_log(MHX_LOG_DEBUG, "thread_trampoline entry");
	mhx_kernel_thread *thread = user;
	if (thread && thread->entry) {
		thread->entry(thread->arg_len, thread->arg_ptr);
	}
	mhx_platform_log(MHX_LOG_DEBUG, "thread_trampoline exit");

	/* Mirror the PSP behaviour: returning from the entry point exits the
	 * thread with status 0. */
	sceKernelExitThread(0);
}

int sceKernelCreateThread(const char *name, mhx_thread_entry entry, int priority, int stack_size,
	int attribute, const void *option) {
	MHX_UNUSED(option);

	for (int i = 0; i < MHX_MAX_THREADS; i++) {
		if (g_threads[i].used) continue;

		g_threads[i] = (mhx_kernel_thread){
			.used = true,
			.entry = entry,
			.name = name,
			.priority = priority,
			.stack_size = stack_size,
			.attribute = (u32)attribute,
			.backend = -1,
		};

		mhx_platform_log(MHX_LOG_DEBUG, "thread \"%s\" created (prio %d, stack 0x%X)",
			name ? name : "?", priority, stack_size);

		return i + 1; /* PSP thread ids are positive handles */
	}

	mhx_platform_log(MHX_LOG_ERROR, "sceKernelCreateThread: thread table is full");
	return -1;
}

int sceKernelStartThread(int thread_id, u32 arg_len, void *arg_ptr) {
	mhx_platform_log(MHX_LOG_DEBUG, "sceKernelStartThread: thread_id=%d, arg_len=%u", thread_id, arg_len);
	const int index = thread_id - 1;
	if (index < 0 || index >= MHX_MAX_THREADS || !g_threads[index].used) {
		mhx_platform_log(MHX_LOG_ERROR, "sceKernelStartThread: invalid thread id %d", thread_id);
		return -1;
	}

	mhx_kernel_thread *thread = &g_threads[index];

	/* The real kernel copies the argument block onto the new thread's stack.
	 * Do the same so the caller can drop or reuse its buffer immediately. */
	if (arg_len != 0) {
		thread->arg_ptr = malloc(arg_len);
		if (thread->arg_ptr == NULL) {
			return -1;
		}
		if (arg_ptr != NULL) {
			memcpy(thread->arg_ptr, arg_ptr, arg_len);
		} else {
			memset(thread->arg_ptr, 0, arg_len);
		}
	} else {
		thread->arg_ptr = NULL;
	}
	thread->arg_len = arg_len;

	thread->backend = mhx_platform_thread_create(thread->name, thread_trampoline, thread,
		thread->priority, (u32)thread->stack_size);
	if (thread->backend < 0) {
		mhx_platform_log(MHX_LOG_ERROR, "sceKernelStartThread: backend failed");
		free(thread->arg_ptr);
		thread->arg_ptr = NULL;
		return -1;
	}

	if (!mhx_platform_thread_start(thread->backend)) {
		return -1;
	}

	return 0;
}

int sceKernelCheckCallback(void) {
	/* The real call runs the firmware's deferred callbacks. The port has no
	 * deferred interrupts, so "nothing pending" is the correct answer. */
	return 0;
}

int sceKernelExitThread(int status) {
	mhx_platform_log(MHX_LOG_DEBUG, "thread exit (status %d)", status);
	mhx_platform_thread_exit();
	return status; /* unreachable with a real backend */
}

/* ---- cache ------------------------------------------------------------ */

void sceKernelDcacheWritebackAll(void) {
	/* On a host with a coherent cache (or no cache at all) there is nothing to
	 * do; the PSP call exists so the GE sees freshly written display lists. */
}

/* ---- load exec --------------------------------------------------------- */

int sceKernelExitGame(void) {
	/* The whole-process exit is owned by the port, not by the HLE layer. */
	mhx_game_request_quit();
	return 0;
}

/* ---- semaphores -------------------------------------------------------- */

#define MHX_MAX_SEMAS 16

typedef struct mhx_sema {
	bool used;
	int count;
	int max;
} mhx_sema;

static mhx_sema g_semas[MHX_MAX_SEMAS];

int sceKernelCreateSema(const char *name, int attr, int init, int max, void *opt) {
	MHX_UNUSED(name);
	MHX_UNUSED(attr);
	MHX_UNUSED(opt);

	for (int i = 0; i < MHX_MAX_SEMAS; i++) {
		if (!g_semas[i].used) {
			g_semas[i] = (mhx_sema){
				.used = true,
				.count = init,
				.max = max,
			};
			mhx_platform_log(MHX_LOG_DEBUG, "sema \"%s\" created (init %d, max %d)", name ? name : "?", init, max);
			return i + 1;
		}
	}
	mhx_platform_log(MHX_LOG_ERROR, "sceKernelCreateSema: sema table full");
	return -1;
}

int sceKernelDeleteSema(int sema_id) {
	const int index = sema_id - 1;
	if (index < 0 || index >= MHX_MAX_SEMAS || !g_semas[index].used) {
		return -1;
	}
	g_semas[index].used = false;
	return 0;
}

int sceKernelSignalSema(int sema_id, int count) {
	const int index = sema_id - 1;
	if (index < 0 || index >= MHX_MAX_SEMAS || !g_semas[index].used) {
		return -1;
	}
	g_semas[index].count += count;
	if (g_semas[index].count > g_semas[index].max) {
		g_semas[index].count = g_semas[index].max;
	}
	return 0;
}

int sceKernelWaitSema(int sema_id, int count, const void *timeout) {
	MHX_UNUSED(timeout);
	const int index = sema_id - 1;
	if (index < 0 || index >= MHX_MAX_SEMAS || !g_semas[index].used) {
		return -1;
	}
	if (g_semas[index].count >= count) {
		g_semas[index].count -= count;
		return 0;
	}
	/* In the null backend, semaphores are always immediately available
	 * because threads run synchronously. */
	return 0;
}

/* ---- thread termination ----------------------------------------------- */

int sceKernelTerminateDeleteThread(int thread_id) {
	const int index = thread_id - 1;
	if (index < 0 || index >= MHX_MAX_THREADS || !g_threads[index].used) {
		return -1;
	}
	if (g_threads[index].backend >= 0) {
		mhx_platform_thread_join(g_threads[index].backend);
	}
	g_threads[index].used = false;
	free(g_threads[index].arg_ptr);
	g_threads[index].arg_ptr = NULL;
	g_threads[index].backend = -1;
	return 0;
}

/* ---- thread wakeup ----------------------------------------------------- */

int sceKernelWakeupThread(int thread_id) {
	const int index = thread_id - 1;
	if (index < 0 || index >= MHX_MAX_THREADS || !g_threads[index].used) {
		mhx_platform_log(MHX_LOG_WARN, "sceKernelWakeupThread: invalid thread id %d", thread_id);
		return -1;
	}
	/* In the null backend, threads run synchronously so there's nothing
	 * to wake up. Just log and succeed. */
	mhx_platform_log(MHX_LOG_DEBUG, "sceKernelWakeupThread: thread %d", thread_id);
	return 0;
}

/* ---- generated-stub support -------------------------------------------- */

void mhx_hle_unimplemented(const char *name, u32 nid) {
	static u32 seen[256];
	static u32 seen_count;

	for (u32 i = 0; i < seen_count; i++) {
		if (seen[i] == nid) return;
	}

	if (seen_count < MHX_ARRAY_COUNT(seen)) {
		seen[seen_count++] = nid;
	}

	mhx_platform_log(MHX_LOG_WARN, "unimplemented PSP import %s (NID 0x%08X)", name, nid);
}
