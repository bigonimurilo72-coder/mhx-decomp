// FUN_08984e40 @ 08984e40 (size 84)

undefined4 FUN_08984e40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0x80420100;
  if (DAT_089ec600 != 0) {
    uVar1 = __sceSasSetSimpleADSR(&DAT_089ec640,param_1,param_2,param_3);
  }
  return uVar1;
}

