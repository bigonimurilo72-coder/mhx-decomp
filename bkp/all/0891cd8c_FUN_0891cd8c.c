// FUN_0891cd8c @ 0891cd8c (size 208)

void FUN_0891cd8c(void)

{
  undefined *puVar1;
  uint uVar2;
  
  FUN_0891cd50();
  FUN_0898c634(&DAT_089d2290,0,0x580);
  uVar2 = 0;
  puVar1 = &DAT_089d2290;
  do {
    *(short *)(puVar1 + 6) = (short)uVar2;
    *(int *)(puVar1 + 8) = 1 << (uVar2 & 0x1f);
    FUN_0891cf50(puVar1);
    uVar2 = uVar2 + 1;
    puVar1 = puVar1 + 0x2c;
  } while ((int)uVar2 < 0x20);
  FUN_0898c634(&DAT_089d2810,0,0x1c);
  DAT_089d2810 = 0xffffffff;
  DAT_089d2814 = 0;
  DAT_089d2818 = 0;
  DAT_089d281c = 0;
  DAT_089d2820 = 0;
  DAT_089d2824 = 1;
  DAT_089d2828 = 0;
  return;
}

