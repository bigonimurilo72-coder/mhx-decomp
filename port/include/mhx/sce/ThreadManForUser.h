#pragma once

/* ThreadManForUser - generated from BOOT.BIN .lib.stub by tools/imports.mjs */
/* NID table @ 0x001A1A58, stubs @ 0x089A5178 */

#include "mhx/types.h"

/* NID 0x9FA03CD3 @ 0x089A5188 */
int sceKernelDeleteThread();

/* NID 0x3AD58B8C @ 0x089A51A8 */
int sceKernelSuspendDispatchThread();

/* NID 0x27E22EC2 @ 0x089A51B0 */
int sceKernelResumeDispatchThread();

/* NID 0x9ACE131E @ 0x089A51B8 */
int sceKernelSleepThread();

/* NID 0xD59EAD2F @ 0x089A51C0 */
int sceKernelWakeupThread();

/* NID 0x278C0DF5 @ 0x089A51C8 */
int sceKernelWaitThreadEnd();

/* NID 0xCEADEB47 @ 0x089A51D0 */
int sceKernelDelayThread();

/* NID 0x68DA9E36 @ 0x089A51D8 */
int sceKernelDelayThreadCB();

/* NID 0xD6DA4BA1 @ 0x089A51E0 */
int sceKernelCreateSema();

/* NID 0x28B6489C @ 0x089A51E8 */
int sceKernelDeleteSema();

/* NID 0x3F53E640 @ 0x089A51F0 */
int sceKernelSignalSema();

/* NID 0x4E3A1105 @ 0x089A51F8 */
int sceKernelWaitSema();

/* NID 0x58B1F937 @ 0x089A5200 */
int sceKernelPollSema();

/* NID 0x55C20A00 @ 0x089A5208 */
int sceKernelCreateEventFlag();

/* NID 0xEF9E4C70 @ 0x089A5210 */
int sceKernelDeleteEventFlag();

/* NID 0x1FB15A32 @ 0x089A5218 */
int sceKernelSetEventFlag();

/* NID 0x812346E4 @ 0x089A5220 */
int sceKernelClearEventFlag();

/* NID 0x402FCF22 @ 0x089A5228 */
int sceKernelWaitEventFlag();

/* NID 0xA66B0120 @ 0x089A5230 */
int sceKernelReferEventFlagStatus();

/* NID 0xE81CAF8F @ 0x089A5238 */
int sceKernelCreateCallback();

/* NID 0xEDBA5844 @ 0x089A5240 */
int sceKernelDeleteCallback();

/* NID 0x20FFF560 @ 0x089A5248 */
int sceKernelCreateVTimer();

/* NID 0xC68D9437 @ 0x089A5250 */
int sceKernelStartVTimer();

/* NID 0x53B00E9A @ 0x089A5258 */
int sceKernelSetVTimerHandlerWide();
