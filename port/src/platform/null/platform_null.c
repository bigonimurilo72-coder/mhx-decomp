/*
 * Null platform backend.
 *
 * Minimal, dependency-free implementation of mhx_platform.h whose only job is
 * to let the game core build and run headlessly (logs, timing, file I/O,
 * synchronous "threads"). Use it as the reference when writing a backend for
 * SDL, raylib, a console, or a host language FFI.
 *
 * Threads are executed synchronously inside mhx_platform_thread_start(), so a
 * run is deterministic and needs no scheduler. A real backend must implement
 * them with its own threads instead.
 */

#if !defined(_WIN32)
#define _POSIX_C_SOURCE 200809L /* nanosleep */
#endif

#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#if defined(_WIN32)
#include <windows.h>
#endif

#include "mhx/platform.h"

#define MHX_MAX_THREADS 8

typedef struct null_thread {
	bool used;
	mhx_thread_fn fn;
	void *user;
	char name[32];
} null_thread;

static null_thread g_threads[MHX_MAX_THREADS];
static char g_assets_dir[512];
static char g_save_dir[512];
static u32 g_frame_limit = 1;
static u32 g_frame_count;

/* ---- lifecycle --------------------------------------------------------- */

bool mhx_platform_init(const char *argv0) {
	/* assets/ and saves/ next to the executable, unless overridden. */
	char base[512];
	snprintf(base, sizeof(base), "%s", argv0 ? argv0 : ".");

	char *slash = strrchr(base, '/');
	char *backslash = strrchr(base, '\\');
	if (backslash != NULL && (slash == NULL || backslash > slash)) {
		slash = backslash;
	}
	if (slash != NULL) *slash = '\0';
	if (base[0] == '\0') strcpy(base, ".");

	snprintf(g_assets_dir, sizeof(g_assets_dir), "%s/assets", base);
	snprintf(g_save_dir, sizeof(g_save_dir), "%s/saves", base);

	/* Headless runs should terminate: stop after MHX_FRAMES frames (default 1).
	 * Use a large value (e.g. MHX_FRAMES=100000) for profiling. */
	const char *frames = getenv("MHX_FRAMES");
	g_frame_limit = frames ? (u32)strtoul(frames, NULL, 0) : 1;
	if (g_frame_limit == 0) g_frame_limit = 1;
	g_frame_count = 0;

	return true;
}

void mhx_platform_shutdown(void) {
	for (int i = 0; i < MHX_MAX_THREADS; i++) {
		g_threads[i].used = false;
	}
}

const char *mhx_platform_assets_dir(void) {
	return g_assets_dir;
}

const char *mhx_platform_save_dir(void) {
	return g_save_dir;
}

/* ---- logging ----------------------------------------------------------- */

static const char *level_name(mhx_log_level level) {
	switch (level) {
	case MHX_LOG_DEBUG: return "debug";
	case MHX_LOG_INFO: return "info";
	case MHX_LOG_WARN: return "warn";
	case MHX_LOG_ERROR: return "error";
	}
	return "?";
}

void mhx_platform_log(mhx_log_level level, const char *format, ...) {
	fprintf(stderr, "[%s] ", level_name(level));

	va_list args;
	va_start(args, format);
	vfprintf(stderr, format, args);
	va_end(args);

	fputc('\n', stderr);
}

/* ---- time -------------------------------------------------------------- */

u64 mhx_platform_ticks_us(void) {
	struct timespec ts;
	timespec_get(&ts, TIME_UTC);
	return (u64)ts.tv_sec * 1000000u + (u64)(ts.tv_nsec / 1000);
}

void mhx_platform_sleep_ms(u32 milliseconds) {
#if defined(_WIN32)
	Sleep(milliseconds);
#else
	struct timespec ts;
	ts.tv_sec = milliseconds / 1000u;
	ts.tv_nsec = (long)(milliseconds % 1000u) * 1000000L;
	nanosleep(&ts, NULL);
#endif
}

/* ---- threads ----------------------------------------------------------- */

mhx_thread_id mhx_platform_thread_create(const char *name, mhx_thread_fn fn, void *user, int priority,
	u32 stack_size) {
	MHX_UNUSED(priority);
	MHX_UNUSED(stack_size);

	for (int i = 0; i < MHX_MAX_THREADS; i++) {
		if (g_threads[i].used) continue;

		g_threads[i].used = true;
		g_threads[i].fn = fn;
		g_threads[i].user = user;
		snprintf(g_threads[i].name, sizeof(g_threads[i].name), "%s", name ? name : "?");
		return i + 1;
	}

	return -1;
}

bool mhx_platform_thread_start(mhx_thread_id thread) {
	mhx_platform_log(MHX_LOG_DEBUG, "platform_thread_start: thread=%d", thread);
	const int index = thread - 1;
	if (index < 0 || index >= MHX_MAX_THREADS || !g_threads[index].used) {
		mhx_platform_log(MHX_LOG_DEBUG, "platform_thread_start: invalid thread index %d", index);
		return false;
	}

	/* Synchronous: the entry point runs to completion here. */
	mhx_platform_log(MHX_LOG_DEBUG, "platform_thread_start: calling fn=%p user=%p", g_threads[index].fn, g_threads[index].user);
	g_threads[index].fn(g_threads[index].user);
	mhx_platform_log(MHX_LOG_DEBUG, "platform_thread_start: fn returned");
	return true;
}

void mhx_platform_thread_exit(void) {
	/* With synchronous threads there is nothing to unwind; the entry point
	 * simply returns to the caller of mhx_platform_thread_start(). */
}

void mhx_platform_thread_join(mhx_thread_id thread) {
	const int index = thread - 1;
	if (index >= 0 && index < MHX_MAX_THREADS) {
		g_threads[index].used = false;
	}
}

/* ---- files ------------------------------------------------------------- */

struct mhx_file {
	FILE *handle;
};

mhx_file *mhx_file_open(const char *path, const char *mode) {
	FILE *handle = fopen(path, mode);
	if (handle == NULL) {
		return NULL;
	}

	mhx_file *file = malloc(sizeof(*file));
	if (file == NULL) {
		fclose(handle);
		return NULL;
	}
	file->handle = handle;
	return file;
}

size_t mhx_file_read(mhx_file *file, void *dst, size_t size) {
	return file ? fread(dst, 1, size, file->handle) : 0;
}

size_t mhx_file_write(mhx_file *file, const void *src, size_t size) {
	return file ? fwrite(src, 1, size, file->handle) : 0;
}

bool mhx_file_seek(mhx_file *file, u64 offset) {
	return file && fseek(file->handle, (long)offset, SEEK_SET) == 0;
}

u64 mhx_file_size(mhx_file *file) {
	if (file == NULL) return 0;
	const long current = ftell(file->handle);
	fseek(file->handle, 0, SEEK_END);
	const long size = ftell(file->handle);
	fseek(file->handle, current, SEEK_SET);
	return size > 0 ? (u64)size : 0;
}

void mhx_file_close(mhx_file *file) {
	if (file == NULL) return;
	fclose(file->handle);
	free(file);
}

/* ---- video ------------------------------------------------------------- */

bool mhx_platform_video_init(u32 width, u32 height) {
	mhx_platform_log(MHX_LOG_INFO, "video: %ux%u (null backend, no output)", width, height);
	return true;
}

void mhx_platform_video_begin_frame(void) {}

void mhx_platform_video_end_frame(void) {}

void mhx_platform_video_shutdown(void) {}

/* ---- audio ------------------------------------------------------------- */

bool mhx_platform_audio_init(u32 sample_rate, u32 channels) {
	mhx_platform_log(MHX_LOG_INFO, "audio: %u Hz, %u ch (null backend, silent)", sample_rate, channels);
	return true;
}

void mhx_platform_audio_submit(const void *frames, u32 frame_count) {
	MHX_UNUSED(frames);
	MHX_UNUSED(frame_count);
}

void mhx_platform_audio_shutdown(void) {}

/* ---- input ------------------------------------------------------------- */

void mhx_platform_pad_poll(mhx_pad_state *out) {
	if (out == NULL) return;
	memset(out, 0, sizeof(*out));
}

bool mhx_platform_should_quit(void) {
	g_frame_count++;
	return g_frame_count > g_frame_limit;
}
