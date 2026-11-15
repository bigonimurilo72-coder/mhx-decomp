// FUN_0896b5a0 @ 0896b5a0 (size 104)

undefined4 FUN_0896b5a0(uint *param_1)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 == (uint *)0x0) {
    return 0;
  }
  uVar2 = 0;
  param_1[1] = param_1[1] + (int)param_1;
  iVar1 = 0;
  if (*param_1 != 0) {
    do {
      uVar2 = uVar2 + 1;
      *(int *)(param_1[1] + iVar1) = *(int *)(param_1[1] + iVar1) + (int)param_1;
      iVar1 = iVar1 + 4;
    } while (uVar2 < *param_1);
  }
  return 1;
}

