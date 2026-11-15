// FUN_08984a68 @ 08984a68 (size 60)

undefined4 FUN_08984a68(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x80420100;
  if (DAT_089ec600 != 0) {
    uVar1 = __sceSasSetKeyOn(&DAT_089ec640,param_1);
  }
  return uVar1;
}

