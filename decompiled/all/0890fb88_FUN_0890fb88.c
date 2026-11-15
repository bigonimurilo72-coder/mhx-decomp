// FUN_0890fb88 @ 0890fb88 (size 140)

undefined4 FUN_0890fb88(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0890fd4c();
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  *(undefined4 *)(param_1 + 8) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x34) = 1;
  _vsprintf_r(*(int *)(param_1 + 0xc) + 0x3c,&DAT_089a8468,param_2);
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x23c) = param_3;
  uVar2 = sceUtilityMsgDialogInitStart(*(undefined4 *)(param_1 + 0xc));
  return uVar2;
}

