// FUN_088a0fe4 @ 088a0fe4 (size 784)

void FUN_088a0fe4(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  uVar2 = FUN_08922efc(&DAT_08a27878);
  bVar1 = false;
  pfVar4 = (float *)&DAT_089b2950;
  if ((uVar2 & 0xf) < 4) {
    uVar2 = FUN_08922efc(&DAT_08a27878);
    fVar8 = *(float *)(DAT_08a27a00 + 0x2c);
    fVar7 = *(float *)(param_1 + 0x2c);
    uVar2 = uVar2 & 0xf;
    fVar6 = fVar8 - fVar7;
    if (DAT_08a27852 == '\0') {
      if (fVar6 < 0.0) {
        fVar6 = fVar7 - fVar8;
      }
      if (fVar6 < 30.0) {
        if (uVar2 < 6) {
          bVar1 = true;
        }
      }
      else if (uVar2 < 8) {
        bVar1 = true;
      }
    }
    else {
      if (fVar6 < 0.0) {
        fVar6 = fVar7 - fVar8;
      }
      if (fVar6 < 30.0) {
        if (uVar2 < 10) {
          bVar1 = true;
        }
      }
      else if (uVar2 < 6) {
        bVar1 = true;
      }
    }
    if (bVar1) {
      iVar3 = 0;
      fVar6 = 0.0;
      do {
        fVar8 = DAT_08a27880 + *pfVar4;
        fVar10 = fVar8 - fVar7;
        fVar9 = fVar6 - fVar7;
        if (fVar10 < 0.0) {
          fVar10 = fVar7 - fVar8;
        }
        if (fVar9 < 0.0) {
          fVar9 = fVar7 - fVar6;
        }
        fVar5 = fVar6;
        if ((fVar10 < fVar9) && (fVar5 = fVar8, fVar8 == fVar7)) {
          fVar5 = fVar6;
        }
        iVar3 = iVar3 + 1;
        pfVar4 = pfVar4 + 1;
        fVar6 = fVar5;
      } while (iVar3 < 6);
    }
    else {
      iVar3 = 0;
      fVar6 = fVar7;
      do {
        fVar10 = DAT_08a27880 + *pfVar4;
        fVar9 = fVar10 - fVar7;
        fVar8 = fVar6 - fVar7;
        if (fVar9 < 0.0) {
          fVar9 = fVar7 - fVar10;
        }
        if (fVar8 < 0.0) {
          fVar8 = fVar7 - fVar6;
        }
        if (fVar8 < fVar9) {
          fVar6 = fVar10;
        }
        iVar3 = iVar3 + 1;
        pfVar4 = pfVar4 + 1;
      } while (iVar3 < 6);
    }
  }
  else {
    fVar6 = *(float *)(DAT_08a27a00 + 0x2c);
    if (*(short *)(DAT_08a27a00 + 0x66) == 0x4000) {
      iVar3 = 5;
      pfVar4 = (float *)&DAT_089b2964;
      do {
        fVar7 = DAT_08a27880 + *pfVar4;
        if (fVar7 < fVar6) {
          fVar8 = fVar7 - fVar6;
          if (fVar8 < 0.0) {
            fVar8 = fVar6 - fVar7;
          }
          if (20.0 <= fVar8) {
            return;
          }
        }
        iVar3 = iVar3 + -1;
        pfVar4 = pfVar4 + -1;
      } while (-1 < iVar3);
    }
    else {
      iVar3 = 0;
      do {
        fVar7 = DAT_08a27880 + *pfVar4;
        if (fVar6 < fVar7) {
          fVar8 = fVar7 - fVar6;
          if (fVar8 < 0.0) {
            fVar8 = fVar6 - fVar7;
          }
          if (20.0 <= fVar8) {
            return;
          }
        }
        iVar3 = iVar3 + 1;
        pfVar4 = pfVar4 + 1;
      } while (iVar3 < 6);
    }
  }
  return;
}

