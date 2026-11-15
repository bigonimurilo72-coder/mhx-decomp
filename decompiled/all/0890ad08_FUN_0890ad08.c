// FUN_0890ad08 @ 0890ad08 (size 288)

undefined4
FUN_0890ad08(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  
  iVar1 = FUN_0890a540(param_3,param_4,param_6);
  if (iVar1 != 0) {
    return 1;
  }
  iVar1 = FUN_0890a540(param_1,param_2,param_4,param_5,param_6);
  if (iVar1 == 0) {
    iVar1 = FUN_0890a540(param_1,param_2,param_5,param_3,param_6);
    if (iVar1 != 0) {
      return 1;
    }
    return 0;
  }
  return 1;
}

