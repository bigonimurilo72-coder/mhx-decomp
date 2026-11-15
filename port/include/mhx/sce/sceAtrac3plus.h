#pragma once

/* sceAtrac3plus - generated from BOOT.BIN .lib.stub by tools/imports.mjs */
/* NID table @ 0x001A1C40, stubs @ 0x089A5548 */

#include "mhx/types.h"

/* NID 0x61EB33F5 @ 0x089A5548 */
int sceAtracReleaseAtracID();

/* NID 0x7A20E7AF @ 0x089A5550 */
int sceAtracSetDataAndGetID();

/* NID 0x6A8C3CD5 @ 0x089A5558 */
int sceAtracDecodeData();

/* NID 0x9AE849A7 @ 0x089A5560 */
int sceAtracGetRemainFrame();

/* NID 0x5D268707 @ 0x089A5568 */
int sceAtracGetStreamDataInfo();

/* NID 0x7DB31251 @ 0x089A5570 */
int sceAtracAddStreamData();

/* NID 0x83E85EA0 @ 0x089A5578 */
int sceAtracGetSecondBufferInfo();

/* NID 0x83BF7AFD @ 0x089A5580 */
int sceAtracSetSecondBuffer();

/* NID 0xE23E3A35 @ 0x089A5588 */
int sceAtracGetNextDecodePosition();

/* NID 0xA2BBA8BE @ 0x089A5590 */
int sceAtracGetSoundSample();

/* NID 0x31668BAA @ 0x089A5598 */
int sceAtracGetChannel();

/* NID 0xA554A158 @ 0x089A55A0 */
int sceAtracGetBitrate();

/* NID 0xFAA4F89B @ 0x089A55A8 */
int sceAtracGetLoopStatus();

/* NID 0x868120B5 @ 0x089A55B0 */
int sceAtracSetLoopNum();
