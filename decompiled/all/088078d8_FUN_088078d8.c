// FUN_088078d8 @ 088078d8 (size 80)

undefined4 FUN_088078d8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0895aca4(param_2,param_3,param_4);
  *(int *)(param_1 + 0xcc) = iVar1;
  if (iVar1 != 0) {
    return 1;
  }
  return 0;
}

