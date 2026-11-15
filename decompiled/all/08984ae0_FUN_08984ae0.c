// FUN_08984ae0 @ 08984ae0 (size 88)

undefined4 FUN_08984ae0(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x80420100;
  if (DAT_089ec600 != 0) {
    uVar1 = 0x80420010;
    if (param_1 < 0x20) {
      uVar1 = __sceSasSetPause(&DAT_089ec640,1 << (param_1 & 0x1f),param_2);
    }
  }
  return uVar1;
}

