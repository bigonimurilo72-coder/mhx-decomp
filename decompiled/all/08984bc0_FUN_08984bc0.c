// FUN_08984bc0 @ 08984bc0 (size 100)

undefined4
FUN_08984bc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  
  uVar1 = 0x80420100;
  if (DAT_089ec600 != 0) {
    uVar1 = __sceSasSetVolume(&DAT_089ec640,param_1,param_2,param_3,param_4,param_5);
  }
  return uVar1;
}

