#pragma once

/* ModuleMgrForUser - generated from BOOT.BIN .lib.stub by tools/imports.mjs */
/* NID table @ 0x001A1AF0, stubs @ 0x089A52A8 */

#include "mhx/types.h"

/* NID 0xF0A26395 @ 0x089A52A8 */
int sceKernelGetModuleId();

/* NID 0xD8B73127 @ 0x089A52B0 */
int sceKernelGetModuleIdByAddress();

/* NID 0xB7F46618 @ 0x089A52B8 */
int sceKernelLoadModuleByID();

/* NID 0x50F0C1EC @ 0x089A52C0 */
int sceKernelStartModule();

/* NID 0xD1FF982A @ 0x089A52C8 */
int sceKernelStopModule();

/* NID 0x2E0911AA @ 0x089A52D0 */
int sceKernelUnloadModule();

/* NID 0xD675EBB8 @ 0x089A52D8 */
int sceKernelSelfStopUnloadModule();
