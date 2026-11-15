// FUN_0882209c @ 0882209c (size 580)

void FUN_0882209c(undefined1 *param_1)

{
  int iVar1;
  uint uVar2;
  
  if (param_1[1] == 0) {
    FUN_08820878(&DAT_08a27840,0);
    FUN_088050c8(&DAT_08a27300,DAT_08a2784c,DAT_08a2784d,0,DAT_08a27851);
    param_1[1] = 1;
  }
  else if (1 < (byte)param_1[1]) {
    return;
  }
  iVar1 = FUN_08820ed0(&DAT_08a27840);
  if (iVar1 < 2) {
    if (iVar1 < 1) {
      return;
    }
    iVar1 = FUN_08821754(&DAT_08a27828,DAT_08a2784c);
    uVar2 = (uint)DAT_08a2784c;
    if (iVar1 != 0) {
      FUN_08821874(&DAT_08a27828,uVar2);
      uVar2 = (uint)DAT_08a2784c;
    }
    if (uVar2 != 0) {
      if (uVar2 < 9) {
        FUN_08821580(&DAT_08a27828,1 << (uVar2 - 1 & 0x1f) & 0xff);
      }
      else if (uVar2 == 0xd) {
        FUN_08821580(&DAT_08a27828,0x40);
      }
      else {
        if ((uVar2 == 0xc) || ((DAT_08a27851 != '\0' && (uVar2 == 0xb)))) {
          FUN_08820b14(&DAT_08a27840);
          *param_1 = 4;
          param_1[1] = 0;
          return;
        }
        iVar1 = FUN_0882155c(&DAT_08a27828);
        if (uVar2 == iVar1 + 8U) {
          FUN_08821564(&DAT_08a27828);
        }
      }
    }
  }
  else if (2 < iVar1) {
    if (3 < iVar1) {
      return;
    }
    iVar1 = FUN_088216ec(&DAT_08a27828);
    if (iVar1 == 0) {
      if ((DAT_08a2784c == 0) && (iVar1 = FUN_0882153c(&DAT_08a27828), iVar1 == 0)) {
        FUN_08820bcc(&DAT_08a27840);
        FUN_08922670(&DAT_08a324a8,FUN_0882f328);
        return;
      }
      FUN_088216d0(&DAT_08a27828,2);
      FUN_08820b14(&DAT_08a27840);
      *param_1 = 1;
      param_1[1] = 0;
      return;
    }
    FUN_08821714(&DAT_08a27828);
    FUN_08820a6c(&DAT_08a27840);
    param_1[1] = 0;
    return;
  }
  FUN_08820b14(&DAT_08a27840);
  *param_1 = 1;
  param_1[1] = 0;
  return;
}

