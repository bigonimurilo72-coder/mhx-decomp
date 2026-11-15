// FUN_0890b52c @ 0890b52c (size 256)

undefined4
FUN_0890b52c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  
  iVar1 = FUN_0890b1dc(param_2,param_3,param_5);
  if (iVar1 != 0) {
    return 1;
  }
  iVar1 = FUN_0890b1dc(param_1,param_3,param_4,param_5);
  if (iVar1 == 0) {
    iVar1 = FUN_0890b1dc(param_1,param_4,param_2,param_5);
    if (iVar1 != 0) {
      return 1;
    }
    return 0;
  }
  return 1;
}

