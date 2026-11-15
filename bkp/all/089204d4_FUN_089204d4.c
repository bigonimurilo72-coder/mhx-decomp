// FUN_089204d4 @ 089204d4 (size 152)

bool FUN_089204d4(int param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_089a51a8();
  bVar1 = *(int *)(param_1 + 0xa4) != 0;
  if (bVar1) {
    *param_2 = *(undefined4 *)(param_1 + *(int *)(param_1 + 0xa8) * 8 + 0xb0);
    param_2[1] = *(undefined4 *)(param_1 + *(int *)(param_1 + 0xa8) * 8 + 0xb4);
    *(uint *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + 1U & 0xf;
    *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + -1;
  }
  FUN_089a51b0(uVar2);
  return bVar1;
}

