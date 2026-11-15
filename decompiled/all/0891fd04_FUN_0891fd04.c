// FUN_0891fd04 @ 0891fd04 (size 108)

void FUN_0891fd04(void)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_089d4444;
  do {
    if (*piVar1 == 1) {
      FUN_0891fc84();
    }
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 0x54;
  } while (iVar2 < 4);
  return;
}

