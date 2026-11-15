#pragma once
/*
 * Hand-written HLE declarations with real signatures.
 *
 * The headers in mhx/sce/ are generated from the ELF import table and use
 * unspecified argument lists (fine for stubs). Functions listed in
 * reference/implemented.txt are excluded from that generation and get their
 * precise prototype here instead.
 */

#include "mhx/types.h"

/* ---- SysMemUserForUser ------------------------------------------------ */
/* NID 0x7591C7DB, stub 0x089A5268 */
int sceKernelSetCompiledSdkVersion(u32 version);
/* NID 0xF77D77CB, stub 0x089A5270 */
int sceKernelSetCompilerVersion(u32 version);

/* ---- ThreadManForUser -------------------------------------------------- */
/* PSP thread entry: (arg length in bytes, pointer to the argument block).
 * The original entry points return void; the kernel reports status 0. */
typedef void (*mhx_thread_entry)(u32 arg_len, void *arg_ptr);

/* NID 0x446D8DE6, stub 0x089A5180 */
int sceKernelCreateThread(const char *name, mhx_thread_entry entry, int priority, int stack_size,
	int attribute, const void *option);
/* NID 0xF475845D, stub 0x089A5190 */
int sceKernelStartThread(int thread_id, u32 arg_len, void *arg_ptr);
/* NID 0x349D6D6C, stub 0x089A5178 */
int sceKernelCheckCallback(void);
/* NID 0xAA73C935, stub 0x089A5198 */
int sceKernelExitThread(int status);
/* NID 0x9AE2FE26, stub 0x089A51A0 (approx) */
int sceKernelTerminateDeleteThread(int thread_id);

/* ---- LoadExecForUser --------------------------------------------------- */
/* NID 0x05572A5F, stub 0x089A52E8 */
int sceKernelExitGame(void);

/* ---- UtilsForUser ------------------------------------------------------ */
/* NID 0x79D1C3FA, stub 0x089A5168 */
void sceKernelDcacheWritebackAll(void);

/* ---- sceDisplay ------------------------------------------------------- */
int sceDisplaySetMode(u32 mode, u32 width, u32 height);
int sceDisplayGetFramePerSec(void);
int sceDisplaySetHoldMode(u32 mode);
int sceDisplaySetFrameBuf(void *topaddr, u32 bufferwidth, u32 pixelformat, u32 sync);
int sceDisplayGetVcount(void);
int sceDisplayWaitVblankStart(void);
int sceDisplayGetCurrentHcount(void);

/* ---- sceGe_user ------------------------------------------------------- */
void *sceGeEdramGetAddr(void);
int sceGeEdramSetAddrTranslation(u32 mode);
int sceGeEdramGetSize(void);
int sceGeListEnQueue(const void *list, const void *stall, int cbid, void *arg);
int sceGeListSync(int listid, int sync);
int sceGeDrawSync(int sync);

/* ---- sceCtrl -------------------------------------------------------- */
int sceCtrlSetSamplingCycle(void);
int sceCtrlSetSamplingMode(void);
int sceCtrlGetSamplingMode(void);
int sceCtrlReadBufferPositive(void *buffer, int count);

/* ---- sceUmdUser ------------------------------------------------------- */
int sceUmdCheckMedium(void);
int sceUmdActivate(int mode, const char *drive);
int sceUmdDeactivate(int mode);
int sceUmdWaitDriveStat(int stat);
int sceUmdGetDriveStat(void);
int sceUmdGetErrorStat(void);
int sceUmdRegisterUMDCallBack(int cbid);
int sceUmdUnRegisterUMDCallBack(int cbid);
int sceUmdReplaceProhibit(void);

/* ---- internal HLE bookkeeping (used by the backend/tests) -------------- */
u32 mhx_hle_compiled_sdk_version(void);
u32 mhx_hle_compiler_version(void);

/* Clear the whole EDRAM buffer owned by src/hle/sce_ge.c. Exposed because the
 * translated FUN_0898054C zeroes the same region the GE writes into. */
void mhx_hle_clear_edram(void);

/* Value returned by every generated weak stub. 0x80020148 is
 * SCE_KERNEL_ERROR_UNSUPPORTED_PRX_TYPE, a convenient "not implemented" code
 * for code that inspects negative return values. */
#define MHX_HLE_STUB_RESULT ((int)0x80020148)

/* Generated stubs are weak so a hand-written definition in src/hle overrides
 * them even before the name is added to reference/implemented.txt. */
#if defined(__GNUC__) || defined(__clang__)
#define MHX_WEAK __attribute__((weak))
#else
#define MHX_WEAK
#endif

/* Called by the generated weak stubs (src/hle/generated/sce_stubs.c). Logs the
 * missing import once per NID so a run tells you exactly what to port next. */
void mhx_hle_unimplemented(const char *name, u32 nid);
