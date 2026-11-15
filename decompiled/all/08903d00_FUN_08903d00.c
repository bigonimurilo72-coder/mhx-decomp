// FUN_08903d00 @ 08903d00 (size 80)

int FUN_08903d00(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_08903cf8();
  if (iVar1 != 0) {
    iVar1 = iVar1 + *(int *)(iVar1 + 0x34);
    *(int *)(param_1 + 4) = iVar1;
    return iVar1;
  }
  return 0;
}

