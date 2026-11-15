// FUN_08966c0c @ 08966c0c (size 52)

uint FUN_08966c0c(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1e0) + (param_2 & 0xff) * 0x590;
  if (iVar1 != 0) {
    return *(uint *)(iVar1 + 0x564) >> 8;
  }
  return 0;
}

