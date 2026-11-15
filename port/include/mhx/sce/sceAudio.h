#pragma once

/* sceAudio - generated from BOOT.BIN .lib.stub by tools/imports.mjs */
/* NID table @ 0x001A1C78, stubs @ 0x089A55B8 */

#include "mhx/types.h"

/* NID 0x136CAF51 @ 0x089A55B8 */
int sceAudioOutputBlocking();

/* NID 0xE2D56B2D @ 0x089A55C0 */
int sceAudioOutputPanned();

/* NID 0x13F592BC @ 0x089A55C8 */
int sceAudioOutputPannedBlocking();

/* NID 0x5EC81C55 @ 0x089A55D0 */
int sceAudioChReserve();

/* NID 0x6FC46853 @ 0x089A55D8 */
int sceAudioChRelease();

/* NID 0xB011922F @ 0x089A55E0 */
int sceAudioGetChannelRestLength();

/* NID 0xCB2E439E @ 0x089A55E8 */
int sceAudioSetChannelDataLen();

/* NID 0x95FD0C2D @ 0x089A55F0 */
int sceAudioChangeChannelConfig();

/* NID 0xB7E1D8E7 @ 0x089A55F8 */
int sceAudioChangeChannelVolume();
