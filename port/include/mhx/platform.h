#pragma once
/*
 * Platform backend interface.
 *
 * The game code and the HLE layer (src/hle) only use this API. To port the
 * project to another language/framework, implement these few functions in the
 * host language and call into the C game core - or replace the backend below.
 *
 * Backends live in src/platform/<name>/ and are selected with the CMake option
 * MHX_BACKEND (default: "null", a headless backend that only logs).
 */

#include "mhx/types.h"

/* ---- lifecycle ------------------------------------------------------- */
bool mhx_platform_init(const char *argv0);
void mhx_platform_shutdown(void);

/* Directory where extracted assets live (assets/ next to the executable by
 * default). Never write to it; keep user data in the save directory. */
const char *mhx_platform_assets_dir(void);
const char *mhx_platform_save_dir(void);

/* ---- logging --------------------------------------------------------- */
typedef enum mhx_log_level {
	MHX_LOG_DEBUG = 0,
	MHX_LOG_INFO,
	MHX_LOG_WARN,
	MHX_LOG_ERROR,
} mhx_log_level;

void mhx_platform_log(mhx_log_level level, const char *format, ...);

/* ---- time ------------------------------------------------------------ */
u64 mhx_platform_ticks_us(void);
void mhx_platform_sleep_ms(u32 milliseconds);

/* ---- threads --------------------------------------------------------- */
typedef void (*mhx_thread_fn)(void *user);
typedef int mhx_thread_id;

/* priority follows the PSP convention: lower value = higher priority. */
mhx_thread_id mhx_platform_thread_create(const char *name, mhx_thread_fn fn, void *user, int priority,
	u32 stack_size);
bool mhx_platform_thread_start(mhx_thread_id thread);
void mhx_platform_thread_exit(void);
void mhx_platform_thread_join(mhx_thread_id thread);

/* ---- files ----------------------------------------------------------- */
typedef struct mhx_file mhx_file;

mhx_file *mhx_file_open(const char *path, const char *mode);
size_t mhx_file_read(mhx_file *file, void *dst, size_t size);
size_t mhx_file_write(mhx_file *file, const void *src, size_t size);
bool mhx_file_seek(mhx_file *file, u64 offset);
u64 mhx_file_size(mhx_file *file);
void mhx_file_close(mhx_file *file);

/* ---- video -----------------------------------------------------------
 * The PSP renders through display lists submitted to sceGe. The backend only
 * needs a "frame boundary" for now; real geometry goes through the HLE layer
 * in src/hle/sce_ge.c once the renderer is ported. */
bool mhx_platform_video_init(u32 width, u32 height);
void mhx_platform_video_begin_frame(void);
void mhx_platform_video_end_frame(void);
void mhx_platform_video_shutdown(void);

/* ---- audio ----------------------------------------------------------- */
bool mhx_platform_audio_init(u32 sample_rate, u32 channels);
void mhx_platform_audio_submit(const void *frames, u32 frame_count);
void mhx_platform_audio_shutdown(void);

/* ---- input ----------------------------------------------------------- */
typedef struct mhx_pad_state {
	u32 buttons; /* MHX_PAD_* bit mask, active high */
	s8 left_x;
	s8 left_y;
	s8 right_x;
	s8 right_y;
} mhx_pad_state;

void mhx_platform_pad_poll(mhx_pad_state *out);
bool mhx_platform_should_quit(void);
