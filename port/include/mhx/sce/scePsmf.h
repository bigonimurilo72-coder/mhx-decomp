#pragma once

/* scePsmf - generated from BOOT.BIN .lib.stub by tools/imports.mjs */
/* NID table @ 0x001A1B50, stubs @ 0x089A5368 */

#include "mhx/types.h"

/* NID 0xC22C8327 @ 0x089A5368 */
int scePsmfSetPsmf();

/* NID 0x76D3AEBA @ 0x089A5370 */
int scePsmfGetPresentationStartTime();

/* NID 0x971A3A90 @ 0x089A5378 */
int scePsmfCheckEPmap();

/* NID 0x7C0E7AC3 @ 0x089A5380 */
int scePsmfGetEPWithTimestamp();

/* NID 0x5B70FCC1 @ 0x089A5388 */
int scePsmfQueryStreamOffset();

/* NID 0x0C120E1D @ 0x089A5390 */
int scePsmfSpecifyStreamWithStreamTypeNumber();
