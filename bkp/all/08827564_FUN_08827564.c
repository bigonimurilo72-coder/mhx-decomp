// FUN_08827564 @ 08827564 (size 152)

uint FUN_08827564(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  param_2 = param_2 & 0xff;
  if (param_2 == 0) {
    uVar1 = FUN_0882153c();
  }
  else if (param_2 < 9) {
    uVar1 = FUN_08821578(&DAT_08a27828);
    uVar1 = (uint)((uVar1 & 1 << (param_2 - 1 & 0x1f)) != 0);
  }
  else if (param_2 < 0xd) {
    iVar2 = FUN_0882155c();
    uVar1 = (uint)((int)param_2 < iVar2 + 8);
  }
  else {
    uVar1 = FUN_08821578(&DAT_08a27828);
    uVar1 = (uint)((uVar1 & 0x40) != 0);
  }
  return uVar1;
}

