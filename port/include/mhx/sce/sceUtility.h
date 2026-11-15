#pragma once

/* sceUtility - generated from BOOT.BIN .lib.stub by tools/imports.mjs */
/* NID table @ 0x001A1B68, stubs @ 0x089A5398 */

#include "mhx/types.h"

/* NID 0x50C4CD57 @ 0x089A5398 */
int sceUtilitySavedataInitStart();

/* NID 0x9790B33C @ 0x089A53A0 */
int sceUtilitySavedataShutdownStart();

/* NID 0xD4B95FFB @ 0x089A53A8 */
int sceUtilitySavedataUpdate();

/* NID 0x8874DBE0 @ 0x089A53B0 */
int sceUtilitySavedataGetStatus();

/* NID 0x2AD8E239 @ 0x089A53B8 */
int sceUtilityMsgDialogInitStart();

/* NID 0x67AF3428 @ 0x089A53C0 */
int sceUtilityMsgDialogShutdownStart();

/* NID 0x95FC253B @ 0x089A53C8 */
int sceUtilityMsgDialogUpdate();

/* NID 0x9A1C91D7 @ 0x089A53D0 */
int sceUtilityMsgDialogGetStatus();

/* NID 0xA5DA2406 @ 0x089A53D8 */
int sceUtilityGetSystemParamInt();
