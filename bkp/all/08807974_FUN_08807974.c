// FUN_08807974 @ 08807974 (size 76)

undefined4 FUN_08807974(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_0896adfc(param_2,param_3);
  *(int *)(param_1 + 0xd0) = iVar1;
  if (iVar1 != 0) {
    return 1;
  }
  return 0;
}

