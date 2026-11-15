// FUN_0892045c @ 0892045c (size 120)

undefined4 FUN_0892045c(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  FUN_0891f984();
  uVar1 = *(uint *)(param_1 + 0x54);
  if (uVar1 < 6) {
    if (uVar1 == 5) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    *(uint *)(param_1 + 0x5c) = uVar1;
    *(undefined4 *)(param_1 + 0x58) = 1;
    *(undefined4 *)(param_1 + 0x54) = 6;
    FUN_08920430(param_1);
    uVar2 = 0xffffffff;
  }
  FUN_0891f9ac();
  return uVar2;
}

