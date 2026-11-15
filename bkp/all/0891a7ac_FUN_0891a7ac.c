// FUN_0891a7ac @ 0891a7ac (size 84)

int FUN_0891a7ac(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_0891a5a4();
  if (-1 < iVar1) {
    iVar1 = 0;
    puVar2 = &DAT_089d0f88;
    do {
      *puVar2 = 0;
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar1 < 0x10);
    return 0;
  }
  return iVar1;
}

