#include <string.h>
/* HLE: sceCtrl (4 imports). */

#include "mhx/hle.h"
#include "mhx/platform.h"
#include "mhx/sce/sceCtrl.h"

/* NID 0x6A2774F3 */
int sceCtrlSetSamplingCycle(void) {
	/* In the null backend, input is polled by mhx_platform_pad_poll().
	 * Sampling cycle has no effect. */
	return 0;
}

/* NID 0x1F4011E6 */
int sceCtrlSetSamplingMode(void) {
	return 0;
}

/* NID 0xDA6B76A1 */
int sceCtrlGetSamplingMode(void) {
	return 0;
}

/* NID 0x1F803938 */
int sceCtrlReadBufferPositive(void *buffer, int count) {
	/* On real PSP, this fills buffer with sceCtrlData (16 bytes each).
	 * For null backend, we just zero the buffer. */
	if (buffer != NULL) {
		memset(buffer, 0, count * 16);
	}
	return 0;
}