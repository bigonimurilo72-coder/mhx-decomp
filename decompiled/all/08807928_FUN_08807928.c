// FUN_08807928 @ 08807928 (size 76)

undefined4 FUN_08807928(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_0895ab00(param_2,param_3);
  *(int *)(param_1 + 0xcc) = iVar1;
  if (iVar1 != 0) {
    return 1;
  }
  return 0;
}

