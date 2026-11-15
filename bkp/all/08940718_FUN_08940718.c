// FUN_08940718 @ 08940718 (size 148)

undefined4 FUN_08940718(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar4 = &DAT_089f2a00;
  iVar1 = FUN_088185c8(&DAT_089f2a00,0x40,0);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      iVar3 = puVar4[1];
      if (((iVar3 != 0) && (*(char *)(iVar3 + 0x76) != '\0')) && (*(char *)(iVar3 + 0x77) == '\0'))
      {
        return 0;
      }
      iVar2 = iVar2 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar2 < iVar1);
  }
  return 1;
}

