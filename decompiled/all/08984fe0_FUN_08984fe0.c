// FUN_08984fe0 @ 08984fe0 (size 76)

undefined4 FUN_08984fe0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x80420100;
  if (DAT_089ec600 != 0) {
    uVar1 = __sceSasRevParam(&DAT_089ec640,param_1,param_2);
  }
  return uVar1;
}

