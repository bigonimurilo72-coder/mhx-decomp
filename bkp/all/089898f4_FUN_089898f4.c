// FUN_089898f4 @ 089898f4 (size 916)

/* WARNING: Removing unreachable block (ram,0x08989be0) */

float FUN_089898f4(float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  
  fVar2 = ABS(param_2);
  fVar1 = ABS(param_1);
  if ((0x7f800000 < (uint)fVar2) || (0x7f800000 < (uint)fVar1)) {
    return param_2 + param_1;
  }
  if (param_2 == 1.0) {
    fVar1 = (float)FUN_0898b86c(param_1);
    return fVar1;
  }
  uVar4 = (int)param_1 >> 0x1f & 1U | (int)param_2 >> 0x1e & 2U;
  if (fVar1 == 0.0) {
    if (uVar4 < 2) {
      if (-1 < (int)uVar4) {
        return param_1;
      }
    }
    else {
      if (uVar4 < 3) {
        return 3.1415925;
      }
      if (uVar4 < 4) {
        return -3.1415925;
      }
    }
  }
  if (fVar2 == 0.0) {
    if ((int)param_1 < 0) {
      fVar1 = -1.5707964;
    }
    else {
      fVar1 = 1.5707964;
    }
    return fVar1;
  }
  if (fVar2 == INFINITY) {
    if (fVar1 == INFINITY) {
      if (uVar4 < 2) {
        if (uVar4 != 0) {
          return -0.7853982;
        }
        return 0.7853982;
      }
      if (uVar4 < 3) {
        return 2.3561945;
      }
      if (uVar4 < 4) {
        return -2.3561945;
      }
    }
    else {
      if (uVar4 < 2) {
        return 0.0;
      }
      if (uVar4 < 3) {
        return 3.1415925;
      }
      if (uVar4 < 4) {
        return -3.1415925;
      }
    }
  }
  if (fVar1 == INFINITY) {
    if ((int)param_1 < 0) {
      fVar1 = -1.5707964;
    }
    else {
      fVar1 = 1.5707964;
    }
    return fVar1;
  }
  iVar3 = (int)fVar1 - (int)fVar2 >> 0x17;
  if (iVar3 < 0x3d) {
    if (((int)param_2 < 0) && (iVar3 < -0x3c)) {
      fVar1 = 0.0;
    }
    else {
      uVar5 = FUN_0898bb4c(param_1 / param_2);
      fVar1 = (float)FUN_0898b86c(uVar5);
    }
  }
  else {
    fVar1 = 1.5707965;
  }
  if (uVar4 != 0) {
    if (uVar4 < 2) {
      return -fVar1;
    }
    if (uVar4 < 3) {
      return 3.1415925 - (fVar1 - 1.5099579e-07);
    }
    return (fVar1 - 1.5099579e-07) - 3.1415925;
  }
  return fVar1;
}

