// FUN_08966d08 @ 08966d08 (size 76)

int FUN_08966d08(int param_1,int param_2,char param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(byte *)(param_1 + 0x1f9) != 0) {
    iVar1 = *(int *)(param_1 + 0x1e4);
    do {
      if (*(int *)(iVar1 + 0x68) == (int)param_3) {
        return *(int *)(param_2 + 0x540) + iVar2 * 0x100;
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x90;
    } while (iVar2 < (int)(uint)*(byte *)(param_1 + 0x1f9));
  }
  return 0;
}

