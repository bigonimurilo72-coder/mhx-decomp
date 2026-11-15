// FUN_08913094 @ 08913094 (size 88)

void FUN_08913094(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_3 == -1) {
    param_3 = *(int *)(param_2 + 0x1c) + *(int *)(param_1 + 0x88);
    iVar1 = *(int *)(param_2 + 0xc);
  }
  else {
    iVar1 = *(int *)(param_2 + 0xc);
  }
  *(int *)(param_2 + 0x1c) = param_3;
  *(int *)(*(int *)(param_2 + 8) + iVar1 * 4) = param_3;
  *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + 1;
  *(int *)(param_2 + 0xc) = (*(int *)(param_2 + 0xc) + 1) % *(int *)(param_2 + 0x18);
  return;
}

