// FUN_0892012c @ 0892012c (size 280)

void FUN_0892012c(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x54);
  if (5 < uVar1) {
    *(uint *)(param_1 + 0x5c) = uVar1;
    *(undefined4 *)(param_1 + 0x58) = 1;
    *(undefined4 *)(param_1 + 0x54) = 6;
    FUN_08920430(param_1);
    return;
  }
  if (uVar1 != 0) {
    if (((uVar1 != 1) && (uVar1 != 2)) && (uVar1 != 4)) {
      if (uVar1 == 5) goto LAB_08920200;
      FUN_08982f64(*(undefined4 *)(param_1 + 0x24),0,0);
      FUN_0898c634(*(undefined4 *)(param_1 + *(int *)(param_1 + 0x28) * 4 + 0x98),0,
                   *(undefined4 *)(param_1 + 0x94));
      FUN_089833b0(*(undefined4 *)(param_1 + 0x24),0x40);
      FUN_089834f0(*(undefined4 *)(param_1 + 0x24),0,0,
                   *(undefined4 *)(param_1 + *(int *)(param_1 + 0x28) * 4 + 0x98));
      FUN_089834f0(*(undefined4 *)(param_1 + 0x24),0,0,0);
    }
    FUN_0891f9d0(param_1);
    *(undefined4 *)(param_1 + 0x54) = 5;
  }
LAB_08920200:
  *(undefined4 *)(param_1 + 0x54) = 0;
  return;
}

