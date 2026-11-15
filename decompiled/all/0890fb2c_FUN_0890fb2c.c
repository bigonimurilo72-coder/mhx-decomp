// FUN_0890fb2c @ 0890fb2c (size 92)

undefined4 FUN_0890fb2c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0890fd4c();
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  *(undefined4 *)(param_1 + 8) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x34) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x38) = param_2;
  uVar2 = sceUtilityMsgDialogInitStart(*(undefined4 *)(param_1 + 0xc));
  return uVar2;
}

