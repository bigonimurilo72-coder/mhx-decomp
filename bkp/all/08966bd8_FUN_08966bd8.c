// FUN_08966bd8 @ 08966bd8 (size 52)

uint FUN_08966bd8(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1e0) + (param_2 & 0xff) * 0x590;
  if (iVar1 != 0) {
    return *(uint *)(iVar1 + 0x560) >> 8;
  }
  return 0;
}

