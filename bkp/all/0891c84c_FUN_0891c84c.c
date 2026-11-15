// FUN_0891c84c @ 0891c84c (size 64)

int FUN_0891c84c(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = (&DAT_089d2240)[param_1];
  if ((iVar1 != 0) && (param_2 < *(uint *)(iVar1 + 0xc))) {
    return iVar1 + param_2 * 0x20 + 0x10;
  }
  return 0;
}

