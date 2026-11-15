// FUN_08909d44 @ 08909d44 (size 292)

undefined4
FUN_08909d44(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  
  iVar1 = FUN_08909a48(param_2,param_3,param_5,param_6);
  if (iVar1 != 0) {
    return 1;
  }
  iVar1 = FUN_08909a48(param_1,param_3,param_4,param_5,param_6);
  if (iVar1 == 0) {
    iVar1 = FUN_08909a48(param_1,param_4,param_2,param_5,param_6);
    if (iVar1 != 0) {
      return 1;
    }
    return 0;
  }
  return 1;
}

