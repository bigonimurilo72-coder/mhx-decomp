#pragma once
/* Game entry points, translated from BOOT.BIN. */

#include "mhx/types.h"

/* Program entry used by src/main.c (host side). Packs the host argv into the
 * PSP argument-block format, runs module_start, and waits for the game to
 * finish. Returns the process exit status. */
int mhx_game_run(int argc, char **argv);

/* module_start, BOOT.BIN 0x08980F34 (size 0xBC = 188).
 * Creates the "user_main" thread and starts it. */
int mhx_game_module_start(u32 arg_len, void *arg_ptr);

/* user_main, BOOT.BIN 0x08980FF0 (size 0x2A4 = 676).
 * Thread entry: parses the argument strings into argv[], initialises the C
 * runtime block, registers the shutdown handler and calls the game main. */
void mhx_game_user_main(u32 arg_len, void *arg_ptr);

/* main-equivalent, BOOT.BIN 0x0892A5B8 (Ghidra signature is missing its two
 * arguments). Runs boot init, engine init and the main loop. */
int mhx_game_main(int argc, const char *const *argv);

/* Runtime block initialisation performed inline by user_main: zeroes the
 * per-thread C library block and installs the default random state. */
void mhx_game_runtime_reset(void);

/* atexit-equivalent registration performed inline by user_main. */
void mhx_game_register_shutdown(void);

/* Exit path: original calls exit() (FUN_0898C500), which runs the atexit
 * handlers and then sceKernelSelfStopUnloadModule. */
void mhx_game_exit(int status);

/* Port-side helpers referenced by the translated entry points. */
void mhx_game_frame(void);
bool mhx_game_wants_quit(void);
void mhx_game_request_quit(void);
