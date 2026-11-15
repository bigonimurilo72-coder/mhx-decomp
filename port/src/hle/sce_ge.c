/* HLE: sceGe_user (5 imports). */

#include <stdlib.h>
#include <string.h>

#include "mhx/game.h"
#include "mhx/hle.h"
#include "mhx/platform.h"

/* EDRAM is a separate 2 MiB region on real hardware. Allocate one buffer so
 * translated code that does pointer arithmetic on sceGeEdramGetAddr() stays
 * valid. */
#define MHX_EDRAM_SIZE (2 * 1024 * 1024)
static u8 g_edram[MHX_EDRAM_SIZE];
static u32 g_edram_translation;

void *sceGeEdramGetAddr(void) {
	return g_edram;
}

int sceGeEdramSetAddrTranslation(u32 mode) {
	g_edram_translation = mode;
	return 0;
}

/* Display lists are opaque to the null backend: we accept them and drop them.
 * A real backend would parse the GU command list and render it. */
int sceGeListEnQueue(const void *list, const void *stall, int cbid, void *arg) {
	MHX_UNUSED(list);
	MHX_UNUSED(stall);
	MHX_UNUSED(cbid);
	MHX_UNUSED(arg);
	return 0;
}

int sceGeListSync(int listid, int sync) {
	MHX_UNUSED(listid);
	MHX_UNUSED(sync);
	return 0;
}

int sceGeDrawSync(int sync) {
	MHX_UNUSED(sync);
	return 0;
}

int sceGeEdramGetSize(void) {
	return MHX_EDRAM_SIZE;
}

/* Used by FUN_0898054C (mhx_vram_clear_edram). Mirrors the hardware behaviour
 * of clearing the command area at the start of every frame. */
void mhx_hle_clear_edram(void) {
	memset(g_edram, 0, sizeof(g_edram));
}