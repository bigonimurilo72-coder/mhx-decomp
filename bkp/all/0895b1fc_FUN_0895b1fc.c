// FUN_0895b1fc @ 0895b1fc (size 56)

undefined4 FUN_0895b1fc(int param_1,int param_2,undefined1 param_3,undefined1 param_4)

{
  int iVar1;
  
  param_1 = param_1 + param_2 * 4;
  iVar1 = *(int *)(param_1 + 0x28);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x1c) = param_3;
    *(undefined1 *)(*(int *)(param_1 + 0x28) + 0x1d) = param_4;
    return 1;
  }
  return 0;
}

