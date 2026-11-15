// FUN_089125ac @ 089125ac (size 236)

undefined4 FUN_089125ac(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if (DAT_08a32778 == 1) {
    iVar1 = FUN_0891287c(&DAT_08a32778,*param_1);
    if (((iVar1 == 0) && (iVar1 = FUN_0891288c(&DAT_08a32778,param_1[1]), iVar1 == 0)) &&
       ((iVar1 = sceMpegRingbufferAvailableSize(param_2), iVar1 == 0 || (param_4 == param_3)))) {
      uVar2 = 0;
    }
  }
  else {
    iVar1 = FUN_0891287c(&DAT_08a32778,*param_1);
    if (iVar1 == 0) {
      iVar1 = sceMpegRingbufferAvailableSize(param_2);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else if (param_4 == param_3) {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}

