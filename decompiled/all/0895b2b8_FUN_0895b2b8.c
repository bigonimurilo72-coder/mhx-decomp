// FUN_0895b2b8 @ 0895b2b8 (size 40)

undefined4 FUN_0895b2b8(int param_1,int param_2,undefined1 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + param_2 * 4 + 0x28);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x1e) = param_3;
    return 1;
  }
  return 0;
}

