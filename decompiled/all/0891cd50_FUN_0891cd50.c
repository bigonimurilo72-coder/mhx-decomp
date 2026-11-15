// FUN_0891cd50 @ 0891cd50 (size 48)

void FUN_0891cd50(void)

{
  uint uVar1;
  undefined1 *puVar3;
  uint uVar2;
  
  puVar3 = &DAT_089d2830;
  uVar2 = 0;
  do {
    uVar1 = uVar2 + 1;
    *puVar3 = 0;
    puVar3 = &DAT_089d2831 + uVar2;
    uVar2 = uVar1;
  } while (uVar1 < 0x10);
  DAT_089d2831 = 5;
  return;
}

