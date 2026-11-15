// FUN_08984c24 @ 08984c24 (size 80)

undefined4 FUN_08984c24(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x80420100;
  if ((DAT_089ec600 != 0) && (uVar1 = 0x80420012, param_2 != 0)) {
    uVar1 = __sceSasSetPitch(&DAT_089ec640,param_1,param_2);
  }
  return uVar1;
}

