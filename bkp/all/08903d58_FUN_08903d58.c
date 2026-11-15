// FUN_08903d58 @ 08903d58 (size 80)

int FUN_08903d58(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_08903cf8();
  if (iVar1 != 0) {
    iVar1 = iVar1 + *(int *)(iVar1 + 0x38);
    *(int *)(param_1 + 8) = iVar1;
    return iVar1;
  }
  return 0;
}

