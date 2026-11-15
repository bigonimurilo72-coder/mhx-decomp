# PSP imports (resolved with PPSSPP NID database)

ELF: `BOOT.BIN`  ·  base: `0x08804000`  ·  import table: `0x001A166C`

Total: **180** imported functions in **21** libraries (180 resolved).

## sceDmac

| NID | loaded stub | name |
|---|---|---|
| 0x617F3FE6 | 0x089A5648 | `sceDmacMemcpy` |

## sceUmdUser

| NID | loaded stub | name |
|---|---|---|
| 0x46EBB729 | 0x089A5600 | `sceUmdCheckMedium` |
| 0xC6183D47 | 0x089A5608 | `sceUmdActivate` |
| 0xE83742BA | 0x089A5610 | `sceUmdDeactivate` |
| 0x8EF08FCE | 0x089A5618 | `sceUmdWaitDriveStat` |
| 0x6B4A146C | 0x089A5620 | `sceUmdGetDriveStat` |
| 0x20628E6F | 0x089A5628 | `sceUmdGetErrorStat` |
| 0xAEE7404D | 0x089A5630 | `sceUmdRegisterUMDCallBack` |
| 0xBD2BDE07 | 0x089A5638 | `sceUmdUnRegisterUMDCallBack` |
| 0x87533940 | 0x089A5640 | `sceUmdReplaceProhibit` |

## sceAudio

| NID | loaded stub | name |
|---|---|---|
| 0x136CAF51 | 0x089A55B8 | `sceAudioOutputBlocking` |
| 0xE2D56B2D | 0x089A55C0 | `sceAudioOutputPanned` |
| 0x13F592BC | 0x089A55C8 | `sceAudioOutputPannedBlocking` |
| 0x5EC81C55 | 0x089A55D0 | `sceAudioChReserve` |
| 0x6FC46853 | 0x089A55D8 | `sceAudioChRelease` |
| 0xB011922F | 0x089A55E0 | `sceAudioGetChannelRestLength` |
| 0xCB2E439E | 0x089A55E8 | `sceAudioSetChannelDataLen` |
| 0x95FD0C2D | 0x089A55F0 | `sceAudioChangeChannelConfig` |
| 0xB7E1D8E7 | 0x089A55F8 | `sceAudioChangeChannelVolume` |

## sceAtrac3plus

| NID | loaded stub | name |
|---|---|---|
| 0x61EB33F5 | 0x089A5548 | `sceAtracReleaseAtracID` |
| 0x7A20E7AF | 0x089A5550 | `sceAtracSetDataAndGetID` |
| 0x6A8C3CD5 | 0x089A5558 | `sceAtracDecodeData` |
| 0x9AE849A7 | 0x089A5560 | `sceAtracGetRemainFrame` |
| 0x5D268707 | 0x089A5568 | `sceAtracGetStreamDataInfo` |
| 0x7DB31251 | 0x089A5570 | `sceAtracAddStreamData` |
| 0x83E85EA0 | 0x089A5578 | `sceAtracGetSecondBufferInfo` |
| 0x83BF7AFD | 0x089A5580 | `sceAtracSetSecondBuffer` |
| 0xE23E3A35 | 0x089A5588 | `sceAtracGetNextDecodePosition` |
| 0xA2BBA8BE | 0x089A5590 | `sceAtracGetSoundSample` |
| 0x31668BAA | 0x089A5598 | `sceAtracGetChannel` |
| 0xA554A158 | 0x089A55A0 | `sceAtracGetBitrate` |
| 0xFAA4F89B | 0x089A55A8 | `sceAtracGetLoopStatus` |
| 0x868120B5 | 0x089A55B0 | `sceAtracSetLoopNum` |

## sceSasCore

| NID | loaded stub | name |
|---|---|---|
| 0xA3589D81 | 0x089A54A0 | `__sceSasCore` |
| 0x50A14DFC | 0x089A54A8 | `__sceSasCoreWithMix` |
| 0x68A46B95 | 0x089A54B0 | `__sceSasGetEndFlag` |
| 0x440CA7D8 | 0x089A54B8 | `__sceSasSetVolume` |
| 0xAD84D37F | 0x089A54C0 | `__sceSasSetPitch` |
| 0x99944089 | 0x089A54C8 | `__sceSasSetVoice` |
| 0xB7660A23 | 0x089A54D0 | `__sceSasSetNoise` |
| 0x019B25EB | 0x089A54D8 | `__sceSasSetADSR` |
| 0x9EC3676A | 0x089A54E0 | `__sceSasSetADSRmode` |
| 0x5F9529F6 | 0x089A54E8 | `__sceSasSetSL` |
| 0x74AE582A | 0x089A54F0 | `__sceSasGetEnvelopeHeight` |
| 0xCBCD4F79 | 0x089A54F8 | `__sceSasSetSimpleADSR` |
| 0x42778A9F | 0x089A5500 | `__sceSasInit` |
| 0xA0CF2FA4 | 0x089A5508 | `__sceSasSetKeyOff` |
| 0x76F01ACA | 0x089A5510 | `__sceSasSetKeyOn` |
| 0x787D04D5 | 0x089A5518 | `__sceSasSetPause` |
| 0x2C8E6AB3 | 0x089A5520 | `__sceSasGetPauseFlag` |
| 0xF983B186 | 0x089A5528 | `__sceSasRevVON` |
| 0xD5A229C9 | 0x089A5530 | `__sceSasRevEVOL` |
| 0x33D4AB37 | 0x089A5538 | `__sceSasRevType` |
| 0x267A6DD2 | 0x089A5540 | `__sceSasRevParam` |

## sceMpeg

| NID | loaded stub | name |
|---|---|---|
| 0x611E9E11 | 0x089A53E0 | `sceMpegQueryStreamSize` |
| 0x682A619B | 0x089A53E8 | `sceMpegInit` |
| 0x874624D6 | 0x089A53F0 | `sceMpegFinish` |
| 0xC132E22F | 0x089A53F8 | `sceMpegQueryMemSize` |
| 0xD8C5F121 | 0x089A5400 | `sceMpegCreate` |
| 0x606A4649 | 0x089A5408 | `sceMpegDelete` |
| 0x42560F23 | 0x089A5410 | `sceMpegRegistStream` |
| 0x591A4AA2 | 0x089A5418 | `sceMpegUnRegistStream` |
| 0xA780CF7E | 0x089A5420 | `sceMpegMallocAvcEsBuf` |
| 0xCEB870B1 | 0x089A5428 | `sceMpegFreeAvcEsBuf` |
| 0xF8DCB679 | 0x089A5430 | `sceMpegQueryAtracEsSize` |
| 0x167AFD9E | 0x089A5438 | `sceMpegInitAu` |
| 0xFE246728 | 0x089A5440 | `sceMpegGetAvcAu` |
| 0xE1CE83A7 | 0x089A5448 | `sceMpegGetAtracAu` |
| 0x707B7629 | 0x089A5450 | `sceMpegFlushAllStream` |
| 0x0E3C2E9D | 0x089A5458 | `sceMpegAvcDecode` |
| 0x740FCCD1 | 0x089A5460 | `sceMpegAvcDecodeStop` |
| 0x4571CC64 | 0x089A5468 | `sceMpegAvcDecodeFlush` |
| 0x800C44DF | 0x089A5470 | `sceMpegAtracDecode` |
| 0xD7A29F46 | 0x089A5478 | `sceMpegRingbufferQueryMemSize` |
| 0x37295ED8 | 0x089A5480 | `sceMpegRingbufferConstruct` |
| 0x13407F13 | 0x089A5488 | `sceMpegRingbufferDestruct` |
| 0xB240A59E | 0x089A5490 | `sceMpegRingbufferPut` |
| 0xB5F6DC87 | 0x089A5498 | `sceMpegRingbufferAvailableSize` |

## sceUtility

| NID | loaded stub | name |
|---|---|---|
| 0x50C4CD57 | 0x089A5398 | `sceUtilitySavedataInitStart` |
| 0x9790B33C | 0x089A53A0 | `sceUtilitySavedataShutdownStart` |
| 0xD4B95FFB | 0x089A53A8 | `sceUtilitySavedataUpdate` |
| 0x8874DBE0 | 0x089A53B0 | `sceUtilitySavedataGetStatus` |
| 0x2AD8E239 | 0x089A53B8 | `sceUtilityMsgDialogInitStart` |
| 0x67AF3428 | 0x089A53C0 | `sceUtilityMsgDialogShutdownStart` |
| 0x95FC253B | 0x089A53C8 | `sceUtilityMsgDialogUpdate` |
| 0x9A1C91D7 | 0x089A53D0 | `sceUtilityMsgDialogGetStatus` |
| 0xA5DA2406 | 0x089A53D8 | `sceUtilityGetSystemParamInt` |

## scePsmf

| NID | loaded stub | name |
|---|---|---|
| 0xC22C8327 | 0x089A5368 | `scePsmfSetPsmf` |
| 0x76D3AEBA | 0x089A5370 | `scePsmfGetPresentationStartTime` |
| 0x971A3A90 | 0x089A5378 | `scePsmfCheckEPmap` |
| 0x7C0E7AC3 | 0x089A5380 | `scePsmfGetEPWithTimestamp` |
| 0x5B70FCC1 | 0x089A5388 | `scePsmfQueryStreamOffset` |
| 0x0C120E1D | 0x089A5390 | `scePsmfSpecifyStreamWithStreamTypeNumber` |

## IoFileMgrForUser

| NID | loaded stub | name |
|---|---|---|
| 0x3251EA56 | 0x089A5308 | `sceIoPollAsync` |
| 0x6A638D83 | 0x089A5310 | `sceIoRead` |
| 0xA0B5A7C2 | 0x089A5318 | `sceIoReadAsync` |
| 0x42EC03AC | 0x089A5320 | `sceIoWrite` |
| 0x27EB27B8 | 0x089A5328 | `sceIoLseek` |
| 0x71B19E77 | 0x089A5330 | `sceIoLseekAsync` |
| 0xACE946E8 | 0x089A5338 | `sceIoGetstat` |
| 0x779103A0 | 0x089A5340 | `sceIoRename` |
| 0x810C4BC3 | 0x089A5348 | `sceIoClose` |
| 0xFF5940B6 | 0x089A5350 | `sceIoCloseAsync` |
| 0x109F50BC | 0x089A5358 | `sceIoOpen` |
| 0x89AA9906 | 0x089A5360 | `sceIoOpenAsync` |

## Kernel_Library

| NID | loaded stub | name |
|---|---|---|
| 0x092968F4 | 0x089A52F8 | `sceKernelCpuSuspendIntr` |
| 0x5F10D406 | 0x089A5300 | `sceKernelCpuResumeIntr` |

## LoadExecForUser

| NID | loaded stub | name |
|---|---|---|
| 0xBD2F1094 | 0x089A52E0 | `sceKernelLoadExec` |
| 0x05572A5F | 0x089A52E8 | `sceKernelExitGame` |
| 0x4AC57943 | 0x089A52F0 | `sceKernelRegisterExitCallback` |

## ModuleMgrForUser

| NID | loaded stub | name |
|---|---|---|
| 0xF0A26395 | 0x089A52A8 | `sceKernelGetModuleId` |
| 0xD8B73127 | 0x089A52B0 | `sceKernelGetModuleIdByAddress` |
| 0xB7F46618 | 0x089A52B8 | `sceKernelLoadModuleByID` |
| 0x50F0C1EC | 0x089A52C0 | `sceKernelStartModule` |
| 0xD1FF982A | 0x089A52C8 | `sceKernelStopModule` |
| 0x2E0911AA | 0x089A52D0 | `sceKernelUnloadModule` |
| 0xD675EBB8 | 0x089A52D8 | `sceKernelSelfStopUnloadModule` |

## StdioForUser

| NID | loaded stub | name |
|---|---|---|
| 0x172D316E | 0x089A5290 | `sceKernelStdin` |
| 0xA6BAB2E9 | 0x089A5298 | `sceKernelStdout` |
| 0xF78BA90A | 0x089A52A0 | `sceKernelStderr` |

## SysMemUserForUser

| NID | loaded stub | name |
|---|---|---|
| 0x9D9A5BA1 | 0x089A5260 | `sceKernelGetBlockHeadAddr` |
| 0x7591C7DB | 0x089A5268 | `sceKernelSetCompiledSdkVersion` |
| 0xF77D77CB | 0x089A5270 | `sceKernelSetCompilerVersion` |
| 0x13A5ABEF | 0x089A5278 | `sceKernelPrintf` |
| 0x237DBD4F | 0x089A5280 | `sceKernelAllocPartitionMemory` |
| 0xB6D61D02 | 0x089A5288 | `sceKernelFreePartitionMemory` |

## ThreadManForUser

| NID | loaded stub | name |
|---|---|---|
| 0x349D6D6C | 0x089A5178 | `sceKernelCheckCallback` |
| 0x446D8DE6 | 0x089A5180 | `sceKernelCreateThread` |
| 0x9FA03CD3 | 0x089A5188 | `sceKernelDeleteThread` |
| 0xF475845D | 0x089A5190 | `sceKernelStartThread` |
| 0xAA73C935 | 0x089A5198 | `sceKernelExitThread` |
| 0x383F7BCC | 0x089A51A0 | `sceKernelTerminateDeleteThread` |
| 0x3AD58B8C | 0x089A51A8 | `sceKernelSuspendDispatchThread` |
| 0x27E22EC2 | 0x089A51B0 | `sceKernelResumeDispatchThread` |
| 0x9ACE131E | 0x089A51B8 | `sceKernelSleepThread` |
| 0xD59EAD2F | 0x089A51C0 | `sceKernelWakeupThread` |
| 0x278C0DF5 | 0x089A51C8 | `sceKernelWaitThreadEnd` |
| 0xCEADEB47 | 0x089A51D0 | `sceKernelDelayThread` |
| 0x68DA9E36 | 0x089A51D8 | `sceKernelDelayThreadCB` |
| 0xD6DA4BA1 | 0x089A51E0 | `sceKernelCreateSema` |
| 0x28B6489C | 0x089A51E8 | `sceKernelDeleteSema` |
| 0x3F53E640 | 0x089A51F0 | `sceKernelSignalSema` |
| 0x4E3A1105 | 0x089A51F8 | `sceKernelWaitSema` |
| 0x58B1F937 | 0x089A5200 | `sceKernelPollSema` |
| 0x55C20A00 | 0x089A5208 | `sceKernelCreateEventFlag` |
| 0xEF9E4C70 | 0x089A5210 | `sceKernelDeleteEventFlag` |
| 0x1FB15A32 | 0x089A5218 | `sceKernelSetEventFlag` |
| 0x812346E4 | 0x089A5220 | `sceKernelClearEventFlag` |
| 0x402FCF22 | 0x089A5228 | `sceKernelWaitEventFlag` |
| 0xA66B0120 | 0x089A5230 | `sceKernelReferEventFlagStatus` |
| 0xE81CAF8F | 0x089A5238 | `sceKernelCreateCallback` |
| 0xEDBA5844 | 0x089A5240 | `sceKernelDeleteCallback` |
| 0x20FFF560 | 0x089A5248 | `sceKernelCreateVTimer` |
| 0xC68D9437 | 0x089A5250 | `sceKernelStartVTimer` |
| 0x53B00E9A | 0x089A5258 | `sceKernelSetVTimerHandlerWide` |

## UtilsForUser

| NID | loaded stub | name |
|---|---|---|
| 0x91E4F6A7 | 0x089A5150 | `sceKernelLibcClock` |
| 0x27CC57F0 | 0x089A5158 | `sceKernelLibcTime` |
| 0x71EC4271 | 0x089A5160 | `sceKernelLibcGettimeofday` |
| 0x79D1C3FA | 0x089A5168 | `sceKernelDcacheWritebackAll` |
| 0x6AD345D7 | 0x089A5170 | `sceKernelSetGPO` |

## sceSuspendForUser

| NID | loaded stub | name |
|---|---|---|
| 0x090CCB3F | 0x089A5148 | `sceKernelPowerTick` |

## sceCtrl

| NID | loaded stub | name |
|---|---|---|
| 0x6A2774F3 | 0x089A5128 | `sceCtrlSetSamplingCycle` |
| 0x1F4011E6 | 0x089A5130 | `sceCtrlSetSamplingMode` |
| 0xDA6B76A1 | 0x089A5138 | `sceCtrlGetSamplingMode` |
| 0x1F803938 | 0x089A5140 | `sceCtrlReadBufferPositive` |

## sceDisplay

| NID | loaded stub | name |
|---|---|---|
| 0x0E20F177 | 0x089A50F0 | `sceDisplaySetMode` |
| 0xDBA6C4C4 | 0x089A50F8 | `sceDisplayGetFramePerSec` |
| 0x7ED59BC4 | 0x089A5100 | `sceDisplaySetHoldMode` |
| 0x289D82FE | 0x089A5108 | `sceDisplaySetFrameBuf` |
| 0x9C6EAAD7 | 0x089A5110 | `sceDisplayGetVcount` |
| 0x984C27E7 | 0x089A5118 | `sceDisplayWaitVblankStart` |
| 0x773DD3A3 | 0x089A5120 | `sceDisplayGetCurrentHcount` |

## sceGe_user

| NID | loaded stub | name |
|---|---|---|
| 0x1F6752AD | 0x089A50C8 | `sceGeEdramGetSize` |
| 0xE47E40E4 | 0x089A50D0 | `sceGeEdramGetAddr` |
| 0xB77905EA | 0x089A50D8 | `sceGeEdramSetAddrTranslation` |
| 0xAB49E76A | 0x089A50E0 | `sceGeListEnQueue` |
| 0xB287BD61 | 0x089A50E8 | `sceGeDrawSync` |

## InterruptManager

| NID | loaded stub | name |
|---|---|---|
| 0xCA04A2B9 | 0x089A50B0 | `sceKernelRegisterSubIntrHandler` |
| 0xD61E6961 | 0x089A50B8 | `sceKernelReleaseSubIntrHandler` |
| 0xFB8E22EC | 0x089A50C0 | `sceKernelEnableSubIntr` |
