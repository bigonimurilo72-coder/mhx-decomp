// FUN_0892be10 @ 0892be10 (size 160)

undefined4 FUN_0892be10(void)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = FUN_088216b0(&DAT_08a27828);
  if (((((uVar2 & 0xf) == 0xf) && (cVar1 = FUN_08821690(&DAT_08a27828), cVar1 == -1)) &&
      (uVar2 = FUN_08821640(&DAT_08a27828), (uVar2 & 0xf) == 0xf)) && ((DAT_08a27858 & 0x10) == 0))
  {
    return 1;
  }
  return 0;
}

