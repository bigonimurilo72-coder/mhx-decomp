// FUN_08912e40 @ 08912e40 (size 84)

undefined4 FUN_08912e40(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = sceMpegRingbufferAvailableSize(param_2);
  if (0 < iVar1) {
    uVar2 = sceMpegRingbufferPut(param_2,0x20,iVar1);
  }
  return uVar2;
}

