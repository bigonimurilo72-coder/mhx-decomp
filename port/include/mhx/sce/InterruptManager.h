#pragma once

/* InterruptManager - generated from BOOT.BIN .lib.stub by tools/imports.mjs */
/* NID table @ 0x001A19F4, stubs @ 0x089A50B0 */

#include "mhx/types.h"

/* NID 0xCA04A2B9 @ 0x089A50B0 */
int sceKernelRegisterSubIntrHandler();

/* NID 0xD61E6961 @ 0x089A50B8 */
int sceKernelReleaseSubIntrHandler();

/* NID 0xFB8E22EC @ 0x089A50C0 */
int sceKernelEnableSubIntr();
