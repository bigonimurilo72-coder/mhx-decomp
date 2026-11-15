// FUN_089848ac @ 089848ac (size 88)

undefined4 FUN_089848ac(uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x80420100;
  if (DAT_089ec600 != 0) {
    uVar1 = 0x80420005;
    if ((param_1 != 0) && (uVar1 = 0x80420005, (param_1 & 0x3f) == 0)) {
      uVar1 = __sceSasCore(&DAT_089ec640,param_1);
    }
  }
  return uVar1;
}

