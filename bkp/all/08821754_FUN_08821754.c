// FUN_08821754 @ 08821754 (size 288)

undefined4 FUN_08821754(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  param_2 = param_2 & 0xff;
  if ((DAT_08a323d0 & 2) != 0) {
    return 1;
  }
  if (param_2 == 0) {
    iVar1 = FUN_0882153c();
    if (iVar1 == 0) {
      return 1;
    }
  }
  else if (param_2 < 9) {
    uVar2 = FUN_08821578();
    if ((uVar2 & 1 << (param_2 - 1 & 0x1f)) == 0) {
      return 1;
    }
  }
  else if (param_2 < 0xd) {
    iVar1 = FUN_0882155c(&DAT_08a27828);
    if (iVar1 + 8 <= (int)param_2) {
      return 1;
    }
  }
  else {
    uVar2 = FUN_08821578();
    if ((uVar2 & 0x40) == 0) {
      return 1;
    }
  }
  return 0;
}

