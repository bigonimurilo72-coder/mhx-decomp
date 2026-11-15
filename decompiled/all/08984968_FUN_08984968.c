// FUN_08984968 @ 08984968 (size 256)

int FUN_08984968(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = -0x7fbdfeff;
  if ((DAT_089ec600 == 0) && (iVar1 = __sceSasInit(&DAT_089ec640,param_1,0x20,0,0xac44), iVar1 == 0)
     ) {
    iVar1 = 0;
    do {
      if (((DAT_089ec600 != 0) && (__sceSasSetPitch(&DAT_089ec640,iVar1,0x1000), DAT_089ec600 != 0))
         && (__sceSasSetSimpleADSR(&DAT_089ec640,iVar1,0xf,0x5fc0), DAT_089ec600 != 0)) {
        __sceSasSetVolume(&DAT_089ec640,iVar1,0,0,0,0);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x20);
    DAT_089ec600 = 1;
    iVar1 = 0;
  }
  return iVar1;
}

