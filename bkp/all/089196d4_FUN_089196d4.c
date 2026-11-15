// FUN_089196d4 @ 089196d4 (size 112)

undefined4 FUN_089196d4(undefined4 param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  FUN_0891a434();
  FUN_0891b638();
  FUN_0891a708();
  FUN_0891bae8(param_1);
  FUN_0891c7c8();
  DAT_089d0d80 = 0;
  uVar2 = 0;
  puVar1 = &DAT_089d0d80;
  do {
    puVar1[1] = 0xffffffff;
    uVar2 = uVar2 + 1;
    puVar1 = puVar1 + 1;
  } while (uVar2 < 0x10);
  return 0;
}

