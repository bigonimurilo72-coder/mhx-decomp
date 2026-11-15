// FUN_089869e0 @ 089869e0 (size 40)

void FUN_089869e0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_089c9e38;
  iVar2 = DAT_089c9e38 + 0x34;
  *(int *)(DAT_089c9e38 + 0x34) = DAT_089c9eac;
  DAT_089c9eac = iVar2;
  *(undefined1 *)(iVar1 + 0x30) = 1;
  return;
}

