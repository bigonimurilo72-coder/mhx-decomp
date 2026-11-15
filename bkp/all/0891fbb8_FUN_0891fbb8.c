// FUN_0891fbb8 @ 0891fbb8 (size 36)

undefined4 FUN_0891fbb8(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_089d4440;
  if (param_1 < 0) {
    param_1 = 0;
  }
  if (0x7f < param_1) {
    param_1 = 0x7f;
  }
  DAT_089d4440 = param_1;
  return uVar1;
}

