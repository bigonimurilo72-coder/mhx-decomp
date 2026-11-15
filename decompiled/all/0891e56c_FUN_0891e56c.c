// FUN_0891e56c @ 0891e56c (size 148)

void FUN_0891e56c(void)

{
  short *psVar1;
  int iVar2;
  
  FUN_0891e600(&DAT_089d432c);
  iVar2 = 0;
  psVar1 = &DAT_089d433c;
  do {
    FUN_0891e600(psVar1);
    iVar2 = iVar2 + 1;
    *psVar1 = (short)(((int)*psVar1 * (int)DAT_089d432c) / 0xfff);
    psVar1 = psVar1 + 8;
  } while (iVar2 < 0x10);
  return;
}

