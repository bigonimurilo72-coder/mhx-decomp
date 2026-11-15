// FUN_08989c88 @ 08989c88 (size 3012)

float FUN_08989c88(float param_1,float param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  fVar9 = ABS(param_2);
  fVar7 = ABS(param_1);
  if (fVar9 == 0.0) {
    return 1.0;
  }
  if ((0x7f800000 < (uint)fVar7) || (iVar10 = 0, 0x7f800000 < (uint)fVar9)) {
    return param_1 + param_2;
  }
  if ((int)param_1 < 0) {
    if ((uint)fVar9 < 0x4b800000) {
      if ((0x3f7fffff < (uint)fVar9) &&
         (uVar6 = 0x17 - (((int)fVar9 >> 0x17) + -0x7f), uVar3 = (int)fVar9 >> (uVar6 & 0x1f),
         (float)(uVar3 << (uVar6 & 0x1f)) == fVar9)) {
        iVar10 = 2 - (uVar3 & 1);
      }
    }
    else {
      iVar10 = 2;
    }
  }
  if (fVar9 == INFINITY) {
    if (fVar7 == 1.0) {
      param_2 = 0.0;
    }
    else if ((uint)fVar7 < 0x3f800001) {
      if ((int)param_2 < 0) {
        param_2 = -param_2;
      }
      else {
        param_2 = 0.0;
      }
    }
    else if ((int)param_2 < 0) {
      param_2 = 0.0;
    }
    return param_2;
  }
  if (fVar9 == 1.0) {
    if ((int)param_2 < 0) {
      param_1 = 1.0 / param_1;
    }
    return param_1;
  }
  if (param_2 == 2.0) {
    return param_1 * param_1;
  }
  if ((param_2 == 0.5) && (-1 < (int)param_1)) {
    fVar7 = (float)FUN_0898acc0(param_1);
    return fVar7;
  }
  fVar11 = (float)FUN_0898bb4c(param_1);
  if (((fVar7 != INFINITY) && (fVar7 != 0.0)) && (fVar7 != 1.0)) {
    if ((int)param_1 < 0 && iVar10 == 0) {
      return 0.0;
    }
    if ((uint)fVar9 < 0x4d000001) {
      iVar1 = 0;
      if ((uint)fVar7 < 0x800000) {
        fVar7 = fVar11 * 16777216.0;
        iVar1 = -0x18;
      }
      iVar1 = iVar1 + ((int)fVar7 >> 0x17);
      uVar3 = (uint)fVar7 & 0x7fffff;
      iVar2 = iVar1 + -0x7f;
      fVar8 = (float)(uVar3 | 0x3f800000);
      fVar9 = DAT_089c9fb8;
      fVar7 = DAT_089c9fc8;
      fVar11 = DAT_089c9fc0;
      if (uVar3 < 0x1cc472) {
        fVar14 = (float)iVar2;
        fVar5 = (float)(((int)fVar8 >> 1 | 0x20000000U) + 0x40000);
      }
      else if (uVar3 < 0x5db3d7) {
        fVar14 = (float)iVar2;
        fVar5 = (float)(((int)fVar8 >> 1 | 0x20000000U) + 0x240000);
        fVar9 = DAT_089c9fbc;
        fVar7 = DAT_089c9fcc;
        fVar11 = DAT_089c9fc4;
      }
      else {
        fVar8 = (float)((int)fVar8 - 0x800000);
        fVar14 = (float)(iVar1 + -0x7e);
        fVar5 = (float)(((int)fVar8 >> 1 | 0x20000000U) + 0x40000);
      }
      fVar15 = 1.0 / (fVar8 + fVar9);
      fVar12 = (fVar8 - fVar9) * fVar15;
      fVar13 = fVar12 * fVar12;
      fVar4 = (float)((uint)fVar12 & 0xfffff000);
      fVar15 = fVar15 * (((fVar8 - fVar9) - fVar4 * fVar5) - fVar4 * (fVar8 - (fVar5 - fVar9)));
      fVar8 = fVar13 * fVar13 *
              (fVar13 * (fVar13 * (fVar13 * (fVar13 * (fVar13 * 0.20697501 + 0.23066075) +
                                            0.27272812) + 0.33333334) + 0.42857143) + 0.6) +
              fVar15 * (fVar12 + fVar4);
      fVar9 = (float)((uint)(fVar4 * fVar4 + 3.0 + fVar8) & 0xfffff000);
      fVar5 = fVar15 * fVar9 + fVar12 * (fVar8 - ((fVar9 - 3.0) - fVar4 * fVar4));
      fVar8 = (float)((uint)(fVar4 * fVar9 + fVar5) & 0xfffff000);
      fVar7 = fVar8 * 4.7017384e-06 + (fVar5 - (fVar8 - fVar4 * fVar9)) * 0.9617967 + fVar7;
      fVar9 = (float)((uint)(fVar8 * 0.961792 + fVar7 + fVar11 + fVar14) & 0xfffff000);
      fVar7 = fVar7 - (((fVar9 - fVar14) - fVar11) - fVar8 * 0.961792);
    }
    else {
      if ((uint)fVar7 < 0x3f7ffff8) {
        if ((int)param_2 < 0) {
          fVar7 = 1.0;
        }
        else {
          fVar7 = 0.0;
        }
        return fVar7;
      }
      if (0x3f800007 < (uint)fVar7) {
        if ((int)param_2 < 1) {
          fVar7 = 0.0;
        }
        else {
          fVar7 = 1.0;
        }
        return fVar7;
      }
      fVar11 = param_1 - 1.0;
      fVar7 = fVar11 * 7.0526075e-06 -
              fVar11 * fVar11 * (0.5 - fVar11 * (0.33333334 - fVar11 * 0.25)) * 1.442695;
      fVar9 = (float)((uint)(fVar11 * 1.442688 + fVar7) & 0xfffff000);
      fVar7 = fVar7 - (fVar9 - fVar11 * 1.442688);
    }
    fVar11 = 1.0;
    if ((int)param_1 < 0 && iVar10 == 1) {
      fVar11 = -1.0;
    }
    fVar8 = fVar9 * (float)((uint)param_2 & 0xfffff000);
    fVar7 = (param_2 - (float)((uint)param_2 & 0xfffff000)) * fVar9 + fVar7 * param_2;
    fVar9 = fVar8 + fVar7;
    if (0x43000000 < (int)fVar9) {
      return 0.0;
    }
    if (fVar9 == 128.0) {
      if (128.0 - fVar8 < fVar7 + 4.2995666e-08) {
        return 0.0;
      }
    }
    else {
      if (0x43160000 < (uint)ABS(fVar9)) {
        return fVar11 * 1e-30 * 1e-30;
      }
      if ((fVar9 == -150.0) && (fVar7 <= -150.0 - fVar8)) {
        return fVar11 * 1e-30 * 1e-30;
      }
    }
    iVar10 = 0;
    if (0x3f000000 < (uint)ABS(fVar9)) {
      uVar3 = (int)fVar9 + (0x800000 >> (((int)ABS(fVar9) >> 0x17) - 0x7eU & 0x1f));
      uVar6 = ((int)(uVar3 & 0x7fffffff) >> 0x17) - 0x7f;
      iVar10 = (int)(uVar3 & 0x7fffff | 0x800000) >> (0x17 - uVar6 & 0x1f);
      if ((int)fVar9 < 0) {
        iVar10 = -iVar10;
      }
      fVar8 = fVar8 - (float)(uVar3 & ~(0x7fffff >> (uVar6 & 0x1f)));
    }
    fVar9 = (float)((uint)(fVar8 + fVar7) & 0xfffff000);
    fVar7 = (fVar7 - (fVar9 - fVar8)) * 0.6931472 + fVar9 * 1.4286065e-06;
    fVar8 = fVar9 * 0.69314575 + fVar7;
    fVar5 = fVar8 * fVar8;
    fVar5 = fVar8 - fVar5 * (fVar5 * (fVar5 * (fVar5 * (fVar5 * 4.138137e-08 + -1.6533902e-06) +
                                              6.613756e-05) + -0.0027777778) + 0.16666667);
    fVar7 = fVar7 - (fVar8 - fVar9 * 0.69314575);
    fVar9 = 1.0 - (((fVar5 * fVar8) / (fVar5 - 2.0) - (fVar7 + fVar7 * fVar8)) - fVar8);
    fVar7 = (float)((int)fVar9 + iVar10 * 0x800000);
    if ((int)fVar7 >> 0x17 < 1) {
      fVar7 = (float)FUN_0898bca4(fVar9,iVar10);
    }
    return fVar11 * fVar7;
  }
  if ((int)param_2 < 0) {
    if (fVar11 == 0.0) {
      fVar7 = (float)FUN_0898bc98();
      return fVar7;
    }
    fVar11 = 1.0 / fVar11;
  }
  if ((int)param_1 < 0) {
    if (fVar7 == 1.0 && iVar10 == 0) {
      fVar11 = 0.0;
    }
    else if (iVar10 == 1) {
      fVar11 = -fVar11;
    }
  }
  return fVar11;
}

