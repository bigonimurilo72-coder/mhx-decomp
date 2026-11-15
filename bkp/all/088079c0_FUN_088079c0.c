// FUN_088079c0 @ 088079c0 (size 80)

undefined4 FUN_088079c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0896affc(param_2,param_3,param_4);
  *(int *)(param_1 + 0xd0) = iVar1;
  if (iVar1 != 0) {
    return 1;
  }
  return 0;
}

