/*
 * user_main - BOOT.BIN file offset 0x0017CF7C, loaded address 0x08980FF0.
 * Original size: 0x2A4 (676) bytes.
 *
 * Translated 1:1 from the decompiled function. The structure is:
 *
 *   1. split the argument block into argv[0..argc-1] (max 20 entries),
 *   2. zero the per-thread C runtime block (newlib reent + rand state),
 *   3. register the shutdown handler (atexit),
 *   4. call the game main and exit with its return value.
 *
 * The original's infinite do/while is the decompiler failing to see that
 * exit() never returns; there is no loop here.
 */

#include <string.h>

#include "mhx/game.h"
#include "mhx/platform.h"

/* Storage for the pointer the original keeps at 0x089A9B0C (local_36C in the
 * dump). It belongs to the newlib stdio/errno state, which the port replaces
 * with the host C library, so it is only kept to mirror the structure. */
static u8 g_runtime_stdio_state;
static void *g_runtime_stdio_pointer = &g_runtime_stdio_state;

void mhx_game_user_main(u32 arg_len, void *arg_ptr) {
	mhx_platform_log(MHX_LOG_DEBUG, "user_main entry: arg_len=%u", arg_len);
	/* argv on the original stack: 21 pointers, at most 20 usable slots
	 * (loop bails when argc would exceed 0x13 = 19 arguments + argv[0]). */
	const char *argv[21];
	int argc = 0;
	const char *cursor = (const char *)arg_ptr;

	if (arg_len > 0) {
		for (;;) {
			argv[argc++] = cursor;

			/* strlen (0x0898C708): the block is NUL-terminated strings. */
			const size_t length = strlen(cursor);
			cursor += length + 1;

			if (argc >= 20 || (u32)(cursor - (const char *)arg_ptr) >= arg_len) {
				break;
			}
		}
	}
	argv[argc] = NULL;

	mhx_game_runtime_reset();

	/* Original: atexit (0x0898C45C) registers the handler at LAB_0899252C, then
	 * calls the (empty) function at 0x08992524. */
	mhx_game_register_shutdown();

	/* Original: result = mhx_game_main(argc, argv); exit(result) (0x0898C500).
	 * exit() runs the atexit list, then stops the module. */
	mhx_game_exit(mhx_game_main(argc, argv));
}

void mhx_game_runtime_reset(void) {
	/* The original zeroes 0x114 bytes at local_39C and sets the default
	 * random state (the classic TYPE_3 init: 0x330E, 0xABCD, 0x1234, 0xE66D,
	 * 0xDEEC, 5, 0xB - i.e. srandom(1)). The port keeps its runtime state in
	 * game.c; when the random generator is ported, seed it here. */
	g_runtime_stdio_pointer = &g_runtime_stdio_state;

	/* TODO(0x0892A5B8 callers): random generator state. The original state is
	 * deterministic for seed 1, so a faithful TYPE_3 random() port is needed
	 * before gameplay randomness can match. */
}

void mhx_game_register_shutdown(void) {
	/* Placeholder for the atexit chain at PTR_DAT_089CA7F4 + 0x148. The port
	 * does not need an atexit list: mhx_platform_shutdown() is called by
	 * main() after mhx_game_run() returns. */
}
