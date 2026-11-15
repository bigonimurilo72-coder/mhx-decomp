// FUN_0891c7c8 @ 0891c7c8 (size 48)

undefined4 FUN_0891c7c8(void)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  puVar1 = &DAT_089d2240;
  do {
    *puVar1 = 0;
    uVar2 = uVar2 + 1;
    puVar1 = puVar1 + 1;
  } while (uVar2 < 0x10);
  DAT_089d2280 = 0;
  return 0;
}

