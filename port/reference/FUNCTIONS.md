# Function index

Source: `decompiled/all/functions.csv`

- Functions: **6603**
- Named: **204**
- Total code size: **1633.9 KiB** (sum of function sizes)
- Address range: `0x08804000` - `0x089A5648`

## Named symbols

| address | size | name |
|---|---|---|
| `0x08980F34` | 188 | `module_start` |
| `0x08980FF0` | 676 | `user_main` |
| `0x0898ACC0` | 316 | `sqrtf` |
| `0x0898AE00` | 328 | `cosf` |
| `0x0898B76C` | 256 | `sinf` |
| `0x0898B86C` | 736 | `logf` |
| `0x0898BB4C` | 24 | `fabsf` |
| `0x0898BCA4` | 444 | `ldexpf` |
| `0x0898BE60` | 40 | `copysignf` |
| `0x0898C1C0` | 64 | `fprintf` |
| `0x0898C248` | 92 | `printf` |
| `0x0898C2A4` | 112 | `vsprintf` |
| `0x0898C314` | 120 | `_vsprintf_r` |
| `0x0898C3DC` | 104 | `vsnprintf` |
| `0x0898C444` | 24 | `abort` |
| `0x0898C45C` | 164 | `atexit` |
| `0x0898C500` | 172 | `exit` |
| `0x0898C5AC` | 36 | `malloc` |
| `0x0898C5D0` | 36 | `free` |
| `0x0898C5F4` | 64 | `memcpy` |
| `0x0898C634` | 52 | `memset` |
| `0x0898C668` | 92 | `strcat` |
| `0x0898C6C4` | 68 | `strcpy` |
| `0x0898C708` | 36 | `strlen` |
| `0x0898C72C` | 100 | `strncmp` |
| `0x0898C7F4` | 108 | `strrev` |
| `0x0898C860` | 156 | `itoa` |
| `0x0898D084` | 348 | `fwrite` |
| `0x089A50B0` | 8 | `sceKernelRegisterSubIntrHandler` |
| `0x089A50B8` | 8 | `sceKernelReleaseSubIntrHandler` |
| `0x089A50C0` | 8 | `sceKernelEnableSubIntr` |
| `0x089A50C8` | 8 | `sceGeEdramGetSize` |
| `0x089A50D0` | 8 | `sceGeEdramGetAddr` |
| `0x089A50D8` | 8 | `sceGeEdramSetAddrTranslation` |
| `0x089A50E0` | 8 | `sceGeListEnQueue` |
| `0x089A50E8` | 8 | `sceGeDrawSync` |
| `0x089A50F0` | 8 | `sceDisplaySetMode` |
| `0x089A50F8` | 8 | `sceDisplayGetFramePerSec` |
| `0x089A5100` | 8 | `sceDisplaySetHoldMode` |
| `0x089A5108` | 8 | `sceDisplaySetFrameBuf` |
| `0x089A5110` | 8 | `sceDisplayGetVcount` |
| `0x089A5118` | 8 | `sceDisplayWaitVblankStart` |
| `0x089A5120` | 8 | `sceDisplayGetCurrentHcount` |
| `0x089A5128` | 8 | `sceCtrlSetSamplingCycle` |
| `0x089A5130` | 8 | `sceCtrlSetSamplingMode` |
| `0x089A5138` | 8 | `sceCtrlGetSamplingMode` |
| `0x089A5140` | 8 | `sceCtrlReadBufferPositive` |
| `0x089A5148` | 8 | `sceKernelPowerTick` |
| `0x089A5158` | 8 | `sceKernelLibcTime` |
| `0x089A5160` | 8 | `sceKernelLibcGettimeofday` |
| `0x089A5168` | 8 | `sceKernelDcacheWritebackAll` |
| `0x089A5170` | 8 | `sceKernelSetGPO` |
| `0x089A5178` | 8 | `sceKernelCheckCallback` |
| `0x089A5180` | 8 | `sceKernelCreateThread` |
| `0x089A5188` | 8 | `sceKernelDeleteThread` |
| `0x089A5190` | 8 | `sceKernelStartThread` |
| `0x089A5198` | 8 | `sceKernelExitThread` |
| `0x089A51A0` | 8 | `sceKernelTerminateDeleteThread` |
| `0x089A51A8` | 8 | `sceKernelSuspendDispatchThread` |
| `0x089A51B0` | 8 | `sceKernelResumeDispatchThread` |
| `0x089A51B8` | 8 | `sceKernelSleepThread` |
| `0x089A51C0` | 8 | `sceKernelWakeupThread` |
| `0x089A51C8` | 8 | `sceKernelWaitThreadEnd` |
| `0x089A51D0` | 8 | `sceKernelDelayThread` |
| `0x089A51D8` | 8 | `sceKernelDelayThreadCB` |
| `0x089A51E0` | 8 | `sceKernelCreateSema` |
| `0x089A51E8` | 8 | `sceKernelDeleteSema` |
| `0x089A51F0` | 8 | `sceKernelSignalSema` |
| `0x089A51F8` | 8 | `sceKernelWaitSema` |
| `0x089A5200` | 8 | `sceKernelPollSema` |
| `0x089A5208` | 8 | `sceKernelCreateEventFlag` |
| `0x089A5210` | 8 | `sceKernelDeleteEventFlag` |
| `0x089A5218` | 8 | `sceKernelSetEventFlag` |
| `0x089A5220` | 8 | `sceKernelClearEventFlag` |
| `0x089A5228` | 8 | `sceKernelWaitEventFlag` |
| `0x089A5230` | 8 | `sceKernelReferEventFlagStatus` |
| `0x089A5238` | 8 | `sceKernelCreateCallback` |
| `0x089A5240` | 8 | `sceKernelDeleteCallback` |
| `0x089A5248` | 8 | `sceKernelCreateVTimer` |
| `0x089A5250` | 8 | `sceKernelStartVTimer` |
| `0x089A5258` | 8 | `sceKernelSetVTimerHandlerWide` |
| `0x089A5260` | 8 | `sceKernelGetBlockHeadAddr` |
| `0x089A5268` | 8 | `sceKernelSetCompiledSdkVersion` |
| `0x089A5270` | 8 | `sceKernelSetCompilerVersion` |
| `0x089A5278` | 8 | `sceKernelPrintf` |
| `0x089A5280` | 8 | `sceKernelAllocPartitionMemory` |
| `0x089A5288` | 8 | `sceKernelFreePartitionMemory` |
| `0x089A5290` | 8 | `sceKernelStdin` |
| `0x089A5298` | 8 | `sceKernelStdout` |
| `0x089A52A0` | 8 | `sceKernelStderr` |
| `0x089A52A8` | 8 | `sceKernelGetModuleId` |
| `0x089A52B0` | 8 | `sceKernelGetModuleIdByAddress` |
| `0x089A52B8` | 8 | `sceKernelLoadModuleByID` |
| `0x089A52C0` | 8 | `sceKernelStartModule` |
| `0x089A52C8` | 8 | `sceKernelStopModule` |
| `0x089A52D0` | 8 | `sceKernelUnloadModule` |
| `0x089A52D8` | 8 | `sceKernelSelfStopUnloadModule` |
| `0x089A52E0` | 8 | `sceKernelLoadExec` |
| `0x089A52E8` | 8 | `sceKernelExitGame` |
| `0x089A52F0` | 8 | `sceKernelRegisterExitCallback` |
| `0x089A52F8` | 8 | `sceKernelCpuSuspendIntr` |
| `0x089A5300` | 8 | `sceKernelCpuResumeIntr` |
| `0x089A5308` | 8 | `sceIoPollAsync` |
| `0x089A5310` | 8 | `sceIoRead` |
| `0x089A5318` | 8 | `sceIoReadAsync` |
| `0x089A5320` | 8 | `sceIoWrite` |
| `0x089A5328` | 8 | `sceIoLseek` |
| `0x089A5330` | 8 | `sceIoLseekAsync` |
| `0x089A5338` | 8 | `sceIoGetstat` |
| `0x089A5340` | 8 | `sceIoRename` |
| `0x089A5348` | 8 | `sceIoClose` |
| `0x089A5350` | 8 | `sceIoCloseAsync` |
| `0x089A5358` | 8 | `sceIoOpen` |
| `0x089A5360` | 8 | `sceIoOpenAsync` |
| `0x089A5368` | 8 | `scePsmfSetPsmf` |
| `0x089A5370` | 8 | `scePsmfGetPresentationStartTime` |
| `0x089A5378` | 8 | `scePsmfCheckEPmap` |
| `0x089A5380` | 8 | `scePsmfGetEPWithTimestamp` |
| `0x089A5388` | 8 | `scePsmfQueryStreamOffset` |
| `0x089A5390` | 8 | `scePsmfSpecifyStreamWithStreamTypeNumber` |
| `0x089A5398` | 8 | `sceUtilitySavedataInitStart` |
| `0x089A53A0` | 8 | `sceUtilitySavedataShutdownStart` |
| `0x089A53A8` | 8 | `sceUtilitySavedataUpdate` |
| `0x089A53B0` | 8 | `sceUtilitySavedataGetStatus` |
| `0x089A53B8` | 8 | `sceUtilityMsgDialogInitStart` |
| `0x089A53C0` | 8 | `sceUtilityMsgDialogShutdownStart` |
| `0x089A53C8` | 8 | `sceUtilityMsgDialogUpdate` |
| `0x089A53D0` | 8 | `sceUtilityMsgDialogGetStatus` |
| `0x089A53D8` | 8 | `sceUtilityGetSystemParamInt` |
| `0x089A53E0` | 8 | `sceMpegQueryStreamSize` |
| `0x089A53E8` | 8 | `sceMpegInit` |
| `0x089A53F0` | 8 | `sceMpegFinish` |
| `0x089A53F8` | 8 | `sceMpegQueryMemSize` |
| `0x089A5400` | 8 | `sceMpegCreate` |
| `0x089A5408` | 8 | `sceMpegDelete` |
| `0x089A5410` | 8 | `sceMpegRegistStream` |
| `0x089A5418` | 8 | `sceMpegUnRegistStream` |
| `0x089A5420` | 8 | `sceMpegMallocAvcEsBuf` |
| `0x089A5428` | 8 | `sceMpegFreeAvcEsBuf` |
| `0x089A5430` | 8 | `sceMpegQueryAtracEsSize` |
| `0x089A5438` | 8 | `sceMpegInitAu` |
| `0x089A5440` | 8 | `sceMpegGetAvcAu` |
| `0x089A5448` | 8 | `sceMpegGetAtracAu` |
| `0x089A5450` | 8 | `sceMpegFlushAllStream` |
| `0x089A5458` | 8 | `sceMpegAvcDecode` |
| `0x089A5460` | 8 | `sceMpegAvcDecodeStop` |
| `0x089A5468` | 8 | `sceMpegAvcDecodeFlush` |
| `0x089A5470` | 8 | `sceMpegAtracDecode` |
| `0x089A5478` | 8 | `sceMpegRingbufferQueryMemSize` |
| `0x089A5480` | 8 | `sceMpegRingbufferConstruct` |
| `0x089A5488` | 8 | `sceMpegRingbufferDestruct` |
| `0x089A5490` | 8 | `sceMpegRingbufferPut` |
| `0x089A5498` | 8 | `sceMpegRingbufferAvailableSize` |
| `0x089A54A0` | 8 | `__sceSasCore` |
| `0x089A54A8` | 8 | `__sceSasCoreWithMix` |
| `0x089A54B0` | 8 | `__sceSasGetEndFlag` |
| `0x089A54B8` | 8 | `__sceSasSetVolume` |
| `0x089A54C0` | 8 | `__sceSasSetPitch` |
| `0x089A54C8` | 8 | `__sceSasSetVoice` |
| `0x089A54D0` | 8 | `__sceSasSetNoise` |
| `0x089A54E8` | 8 | `__sceSasSetSL` |
| `0x089A54F0` | 8 | `__sceSasGetEnvelopeHeight` |
| `0x089A54F8` | 8 | `__sceSasSetSimpleADSR` |
| `0x089A5500` | 8 | `__sceSasInit` |
| `0x089A5508` | 8 | `__sceSasSetKeyOff` |
| `0x089A5510` | 8 | `__sceSasSetKeyOn` |
| `0x089A5518` | 8 | `__sceSasSetPause` |
| `0x089A5528` | 8 | `__sceSasRevVON` |
| `0x089A5530` | 8 | `__sceSasRevEVOL` |
| `0x089A5538` | 8 | `__sceSasRevType` |
| `0x089A5540` | 8 | `__sceSasRevParam` |
| `0x089A5548` | 8 | `sceAtracReleaseAtracID` |
| `0x089A5550` | 8 | `sceAtracSetDataAndGetID` |
| `0x089A5558` | 8 | `sceAtracDecodeData` |
| `0x089A5560` | 8 | `sceAtracGetRemainFrame` |
| `0x089A5568` | 8 | `sceAtracGetStreamDataInfo` |
| `0x089A5570` | 8 | `sceAtracAddStreamData` |
| `0x089A5578` | 8 | `sceAtracGetSecondBufferInfo` |
| `0x089A5580` | 8 | `sceAtracSetSecondBuffer` |
| `0x089A5588` | 8 | `sceAtracGetNextDecodePosition` |
| `0x089A5590` | 8 | `sceAtracGetSoundSample` |
| `0x089A5598` | 8 | `sceAtracGetChannel` |
| `0x089A55A0` | 8 | `sceAtracGetBitrate` |
| `0x089A55A8` | 8 | `sceAtracGetLoopStatus` |
| `0x089A55B0` | 8 | `sceAtracSetLoopNum` |
| `0x089A55B8` | 8 | `sceAudioOutputBlocking` |
| `0x089A55C0` | 8 | `sceAudioOutputPanned` |
| `0x089A55C8` | 8 | `sceAudioOutputPannedBlocking` |
| `0x089A55D0` | 8 | `sceAudioChReserve` |
| `0x089A55D8` | 8 | `sceAudioChRelease` |
| `0x089A55E0` | 8 | `sceAudioGetChannelRestLength` |
| `0x089A55E8` | 8 | `sceAudioSetChannelDataLen` |
| `0x089A55F0` | 8 | `sceAudioChangeChannelConfig` |
| `0x089A55F8` | 8 | `sceAudioChangeChannelVolume` |
| `0x089A5600` | 8 | `sceUmdCheckMedium` |
| `0x089A5608` | 8 | `sceUmdActivate` |
| `0x089A5610` | 8 | `sceUmdDeactivate` |
| `0x089A5618` | 8 | `sceUmdWaitDriveStat` |
| `0x089A5620` | 8 | `sceUmdGetDriveStat` |
| `0x089A5628` | 8 | `sceUmdGetErrorStat` |
| `0x089A5630` | 8 | `sceUmdRegisterUMDCallBack` |
| `0x089A5638` | 8 | `sceUmdUnRegisterUMDCallBack` |
| `0x089A5640` | 8 | `sceUmdReplaceProhibit` |
| `0x089A5648` | 8 | `sceDmacMemcpy` |

## Largest functions

| address | size | name | decompiled |
|---|---|---|---|
| `0x0883034C` | 5384 | `FUN_0883034c` | `decompiled/all/0883034c_FUN_0883034c.c` |
| `0x088BB158` | 5344 | `FUN_088bb158` | `decompiled/all/088bb158_FUN_088bb158.c` |
| `0x0898D2D0` | 5096 | `FUN_0898d2d0` | `decompiled/all/0898d2d0_FUN_0898d2d0.c` |
| `0x088D58FC` | 5052 | `FUN_088d58fc` | `decompiled/all/088d58fc_FUN_088d58fc.c` |
| `0x088D1C18` | 5044 | `FUN_088d1c18` | `decompiled/all/088d1c18_FUN_088d1c18.c` |
| `0x088997BC` | 4624 | `FUN_088997bc` | `decompiled/all/088997bc_FUN_088997bc.c` |
| `0x0898EA10` | 4560 | `FUN_0898ea10` | `decompiled/all/0898ea10_FUN_0898ea10.c` |
| `0x0896BD18` | 4516 | `FUN_0896bd18` | `decompiled/all/0896bd18_FUN_0896bd18.c` |
| `0x0889E38C` | 4492 | `FUN_0889e38c` | `decompiled/all/0889e38c_FUN_0889e38c.c` |
| `0x0895E860` | 4484 | `FUN_0895e860` | `decompiled/all/0895e860_FUN_0895e860.c` |
| `0x08825CE8` | 4344 | `FUN_08825ce8` | `decompiled/all/08825ce8_FUN_08825ce8.c` |
| `0x0882DD9C` | 4156 | `FUN_0882dd9c` | `decompiled/all/0882dd9c_FUN_0882dd9c.c` |
| `0x08828E7C` | 3840 | `FUN_08828e7c` | `decompiled/all/08828e7c_FUN_08828e7c.c` |
| `0x089182A0` | 3776 | `FUN_089182a0` | `decompiled/all/089182a0_FUN_089182a0.c` |
| `0x08969220` | 3600 | `FUN_08969220` | `decompiled/all/08969220_FUN_08969220.c` |
| `0x0896D54C` | 3528 | `FUN_0896d54c` | `decompiled/all/0896d54c_FUN_0896d54c.c` |
| `0x08831854` | 3496 | `FUN_08831854` | `decompiled/all/08831854_FUN_08831854.c` |
| `0x08891A60` | 3440 | `FUN_08891a60` | `decompiled/all/08891a60_FUN_08891a60.c` |
| `0x0881645C` | 3100 | `FUN_0881645c` | `decompiled/all/0881645c_FUN_0881645c.c` |
| `0x0895B410` | 3068 | `FUN_0895b410` | `decompiled/all/0895b410_FUN_0895b410.c` |
| `0x08989C88` | 3012 | `FUN_08989c88` | `decompiled/all/08989c88_FUN_08989c88.c` |
| `0x088B34C8` | 2984 | `FUN_088b34c8` | `decompiled/all/088b34c8_FUN_088b34c8.c` |
| `0x08833208` | 2956 | `FUN_08833208` | `decompiled/all/08833208_FUN_08833208.c` |
| `0x08836758` | 2820 | `FUN_08836758` | `decompiled/all/08836758_FUN_08836758.c` |
| `0x0882B414` | 2780 | `FUN_0882b414` | `decompiled/all/0882b414_FUN_0882b414.c` |
| `0x0895C320` | 2768 | `FUN_0895c320` | `decompiled/all/0895c320_FUN_0895c320.c` |
| `0x0883726C` | 2724 | `FUN_0883726c` | `decompiled/all/0883726c_FUN_0883726c.c` |
| `0x0882C64C` | 2712 | `FUN_0882c64c` | `decompiled/all/0882c64c_FUN_0882c64c.c` |
| `0x0881AA78` | 2576 | `FUN_0881aa78` | `decompiled/all/0881aa78_FUN_0881aa78.c` |
| `0x08832840` | 2492 | `FUN_08832840` | `decompiled/all/08832840_FUN_08832840.c` |
| `0x0886FBE0` | 2460 | `FUN_0886fbe0` | `decompiled/all/0886fbe0_FUN_0886fbe0.c` |
| `0x088FEC74` | 2428 | `FUN_088fec74` | `decompiled/all/088fec74_FUN_088fec74.c` |
| `0x0880E5F0` | 2412 | `FUN_0880e5f0` | `decompiled/all/0880e5f0_FUN_0880e5f0.c` |
| `0x08913E9C` | 2412 | `FUN_08913e9c` | `decompiled/all/08913e9c_FUN_08913e9c.c` |
| `0x088AA9E0` | 2336 | `FUN_088aa9e0` | `decompiled/all/088aa9e0_FUN_088aa9e0.c` |
| `0x0890BFAC` | 2308 | `FUN_0890bfac` | `decompiled/all/0890bfac_FUN_0890bfac.c` |
| `0x088E46B4` | 2296 | `FUN_088e46b4` | `decompiled/all/088e46b4_FUN_088e46b4.c` |
| `0x08810738` | 2292 | `FUN_08810738` | `decompiled/all/08810738_FUN_08810738.c` |
| `0x08827988` | 2292 | `FUN_08827988` | `decompiled/all/08827988_FUN_08827988.c` |
| `0x088EF08C` | 2272 | `FUN_088ef08c` | `decompiled/all/088ef08c_FUN_088ef08c.c` |

## Code by 64 KiB page

| page | functions |
|---|---|
| `0x08800000` | 233 |
| `0x08810000` | 158 |
| `0x08820000` | 145 |
| `0x08830000` | 192 |
| `0x08840000` | 422 |
| `0x08850000` | 363 |
| `0x08860000` | 254 |
| `0x08870000` | 245 |
| `0x08880000` | 201 |
| `0x08890000` | 147 |
| `0x088A0000` | 155 |
| `0x088B0000` | 208 |
| `0x088C0000` | 220 |
| `0x088D0000` | 162 |
| `0x088E0000` | 165 |
| `0x088F0000` | 143 |
| `0x08900000` | 149 |
| `0x08910000` | 461 |
| `0x08920000` | 353 |
| `0x08930000` | 273 |
| `0x08940000` | 279 |
| `0x08950000` | 191 |
| `0x08960000` | 142 |
| `0x08970000` | 138 |
| `0x08980000` | 250 |
| `0x08990000` | 519 |
| `0x089A0000` | 435 |
