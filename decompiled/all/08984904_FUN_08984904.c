// FUN_08984904 @ 08984904 (size 100)

undefined4 FUN_08984904(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0x80420100;
  if (DAT_089ec600 != 0) {
    uVar1 = 0x80420005;
    if ((param_1 != 0) && (uVar1 = 0x80420005, (param_1 & 0x3f) == 0)) {
      uVar1 = __sceSasCoreWithMix(&DAT_089ec640,param_1,param_2,param_3);
    }
  }
  return uVar1;
}

