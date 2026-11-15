// FUN_088a354c @ 088a354c (size 148)

void FUN_088a354c(undefined4 param_1)

{
  uint uVar1;
  
  uVar1 = FUN_08922efc(&DAT_08a27878);
  uVar1 = uVar1 & 0xf;
  if (uVar1 < 5) {
    FUN_088a55ec(param_1,0x4000);
  }
  else if (uVar1 < 10) {
    FUN_088a55ec(param_1,0xc000);
  }
  else if (uVar1 < 0xd) {
    FUN_088a5eac(param_1,0x4000);
  }
  else {
    FUN_088a5eac(param_1,0xc000);
  }
  return;
}

