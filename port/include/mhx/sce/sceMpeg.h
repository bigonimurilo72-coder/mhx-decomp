#pragma once

/* sceMpeg - generated from BOOT.BIN .lib.stub by tools/imports.mjs */
/* NID table @ 0x001A1B8C, stubs @ 0x089A53E0 */

#include "mhx/types.h"

/* NID 0x611E9E11 @ 0x089A53E0 */
int sceMpegQueryStreamSize();

/* NID 0x682A619B @ 0x089A53E8 */
int sceMpegInit();

/* NID 0x874624D6 @ 0x089A53F0 */
int sceMpegFinish();

/* NID 0xC132E22F @ 0x089A53F8 */
int sceMpegQueryMemSize();

/* NID 0xD8C5F121 @ 0x089A5400 */
int sceMpegCreate();

/* NID 0x606A4649 @ 0x089A5408 */
int sceMpegDelete();

/* NID 0x42560F23 @ 0x089A5410 */
int sceMpegRegistStream();

/* NID 0x591A4AA2 @ 0x089A5418 */
int sceMpegUnRegistStream();

/* NID 0xA780CF7E @ 0x089A5420 */
int sceMpegMallocAvcEsBuf();

/* NID 0xCEB870B1 @ 0x089A5428 */
int sceMpegFreeAvcEsBuf();

/* NID 0xF8DCB679 @ 0x089A5430 */
int sceMpegQueryAtracEsSize();

/* NID 0x167AFD9E @ 0x089A5438 */
int sceMpegInitAu();

/* NID 0xFE246728 @ 0x089A5440 */
int sceMpegGetAvcAu();

/* NID 0xE1CE83A7 @ 0x089A5448 */
int sceMpegGetAtracAu();

/* NID 0x707B7629 @ 0x089A5450 */
int sceMpegFlushAllStream();

/* NID 0x0E3C2E9D @ 0x089A5458 */
int sceMpegAvcDecode();

/* NID 0x740FCCD1 @ 0x089A5460 */
int sceMpegAvcDecodeStop();

/* NID 0x4571CC64 @ 0x089A5468 */
int sceMpegAvcDecodeFlush();

/* NID 0x800C44DF @ 0x089A5470 */
int sceMpegAtracDecode();

/* NID 0xD7A29F46 @ 0x089A5478 */
int sceMpegRingbufferQueryMemSize();

/* NID 0x37295ED8 @ 0x089A5480 */
int sceMpegRingbufferConstruct();

/* NID 0x13407F13 @ 0x089A5488 */
int sceMpegRingbufferDestruct();

/* NID 0xB240A59E @ 0x089A5490 */
int sceMpegRingbufferPut();

/* NID 0xB5F6DC87 @ 0x089A5498 */
int sceMpegRingbufferAvailableSize();
