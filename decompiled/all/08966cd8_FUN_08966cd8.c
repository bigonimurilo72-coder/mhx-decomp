// FUN_08966cd8 @ 08966cd8 (size 48)

int FUN_08966cd8(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = (int)*(char *)(param_1 + (param_2 & 3) + 0x1fc);
  if (-1 < iVar1) {
    return *(int *)(param_1 + 0x1e0) + iVar1 * 0x590;
  }
  return 0;
}

