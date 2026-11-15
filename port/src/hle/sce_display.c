/* HLE: sceDisplay (7 imports). */

#include <string.h>

#include "mhx/game.h"
#include "mhx/hle.h"
#include "mhx/platform.h"

typedef struct mhx_display_state {
	u32 mode;          /* 0 = LCD */
	u32 width;
	u32 height;
	u32 frame_rate;    /* frames per second */
	u32 hold_mode;
	void *frame_buf;   /* pixel data base */
	u32 frame_buf_size;
	u32 vcount;        /* vertical sync counter */
} mhx_display_state;

static mhx_display_state g_display;

int sceDisplaySetMode(u32 mode, u32 width, u32 height) {
	g_display.mode = mode;
	g_display.width = width;
	g_display.height = height;
	g_display.frame_rate = 60;
	mhx_platform_log(MHX_LOG_DEBUG, "sceDisplaySetMode(%u, %u, %u)", mode, width, height);
	return 0;
}

int sceDisplayGetFramePerSec(void) {
	return g_display.frame_rate ? (int)g_display.frame_rate : 60;
}

int sceDisplaySetHoldMode(u32 mode) {
	g_display.hold_mode = mode;
	return 0;
}

int sceDisplaySetFrameBuf(void *topaddr, u32 bufferwidth, u32 pixelformat, u32 sync) {
	MHX_UNUSED(bufferwidth);
	MHX_UNUSED(pixelformat);
	MHX_UNUSED(sync);
	g_display.frame_buf = topaddr;
	mhx_platform_log(MHX_LOG_DEBUG, "sceDisplaySetFrameBuf(%p)", topaddr);
	return 0;
}

int sceDisplayGetVcount(void) {
	return (int)g_display.vcount;
}

int sceDisplayWaitVblankStart(void) {
	/* No real VBLANK in the null backend; just advance the counter so code
	 * that waits for a specific vcount can make progress. */
	g_display.vcount++;
	return 0;
}

int sceDisplayGetCurrentHcount(void) {
	return 0;
}