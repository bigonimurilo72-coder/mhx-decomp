// FUN_089554a4 @ 089554a4 (size 384)

undefined4 FUN_089554a4(void)

{
  uint uVar1;
  undefined4 uVar2;
  float fVar3;
  
  uVar2 = 0;
  if (DAT_08a2784c == '\b') {
    uVar1 = FUN_08821578(&DAT_08a27828);
    fVar3 = *(float *)(DAT_08a27a00 + 0x2c);
    if ((uVar1 & 4) == 0) {
      if (((700.0 < fVar3) && (fVar3 < 1550.0)) || ((3820.0 < fVar3 && (fVar3 < 4270.0)))) {
        uVar2 = 1;
      }
    }
    else if (((230.0 < fVar3) && (fVar3 < 1550.0)) || ((2310.0 < fVar3 && (fVar3 < 4270.0)))) {
      uVar2 = 1;
    }
  }
  else if (((DAT_08a2784c == '\n') && (2800.0 < *(float *)(DAT_08a27a00 + 0x2c))) &&
          (*(float *)(DAT_08a27a00 + 0x2c) < 3060.0)) {
    uVar2 = 1;
  }
  return uVar2;
}

