// FUN_08913cc0 @ 08913cc0 (size 52)

void FUN_08913cc0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_3 == -1) {
    param_3 = *(int *)(param_2 + 0x24) + *(int *)(param_1 + 0x9c);
    iVar1 = *(int *)(param_2 + 0x10);
  }
  else {
    iVar1 = *(int *)(param_2 + 0x10);
  }
  *(int *)(param_2 + 0x24) = param_3;
  *(int *)(*(int *)(param_2 + 0xc) + iVar1 * 4) = param_3;
  return;
}

