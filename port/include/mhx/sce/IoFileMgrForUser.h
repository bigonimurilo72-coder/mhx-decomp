#pragma once

/* IoFileMgrForUser - generated from BOOT.BIN .lib.stub by tools/imports.mjs */
/* NID table @ 0x001A1B20, stubs @ 0x089A5308 */

#include "mhx/types.h"

/* NID 0x3251EA56 @ 0x089A5308 */
int sceIoPollAsync();

/* NID 0x6A638D83 @ 0x089A5310 */
int sceIoRead();

/* NID 0xA0B5A7C2 @ 0x089A5318 */
int sceIoReadAsync();

/* NID 0x42EC03AC @ 0x089A5320 */
int sceIoWrite();

/* NID 0x27EB27B8 @ 0x089A5328 */
int sceIoLseek();

/* NID 0x71B19E77 @ 0x089A5330 */
int sceIoLseekAsync();

/* NID 0xACE946E8 @ 0x089A5338 */
int sceIoGetstat();

/* NID 0x779103A0 @ 0x089A5340 */
int sceIoRename();

/* NID 0x810C4BC3 @ 0x089A5348 */
int sceIoClose();

/* NID 0xFF5940B6 @ 0x089A5350 */
int sceIoCloseAsync();

/* NID 0x109F50BC @ 0x089A5358 */
int sceIoOpen();

/* NID 0x89AA9906 @ 0x089A5360 */
int sceIoOpenAsync();
