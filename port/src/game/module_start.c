/* module_start - BOOT.BIN file offset 0x0017CF34, loaded address 0x08980F34.
 * Original size: 0xBC (188) bytes, Ghidra signature:
 *     undefined4 module_start(undefined4 param_1, undefined4 param_2)
 *
 * Translated 1:1. The first two calls are not "whatever the compiler emitted":
 * they tell the firmware which SDK/compiler the module was built with, which
 * several libraries use to enable compatibility paths.
 */

#include "mhx/game.h"
#include "mhx/hle.h"
#include "mhx/platform.h"

int mhx_game_module_start(u32 arg_len, void *arg_ptr) {
	/* 0x02050010 - PSP SDK version 5.00, 0x00030303 - compiler version. */
	sceKernelSetCompiledSdkVersion(0x02050010);
	sceKernelSetCompilerVersion(0x00030303);

	const int thread = sceKernelCreateThread("user_main", mhx_game_user_main, 0x20, 0x40000,
		0x80000000, NULL);
	if (thread < 0) {
		mhx_platform_log(MHX_LOG_ERROR, "sceKernelCreateThread(\"user_main\") failed: 0x%08X",
			(u32)thread);
		return thread;
	}

	sceKernelStartThread(thread, arg_len, arg_ptr);
	return 0;
}
