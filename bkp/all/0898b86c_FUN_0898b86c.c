// FUN_0898b86c @ 0898b86c (size 736)

float FUN_0898b86c(float param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = ABS(param_1);
  if (0x507fffff < (uint)fVar2) {
    if (0x7f800000 < (uint)fVar2) {
      return param_1 + param_1;
    }
    if ((int)param_1 < 1) {
      fVar2 = -DAT_089ca4a4 - DAT_089ca4b4;
    }
    else {
      fVar2 = DAT_089ca4a4 + DAT_089ca4b4;
    }
    return fVar2;
  }
  if ((uint)fVar2 < 0x3ee00000) {
    if (((uint)fVar2 < 0x31000000) && (1.0 < param_1 + 1e+30)) {
      return param_1;
    }
    fVar2 = param_1 * param_1;
    iVar1 = -1;
    fVar3 = param_1;
  }
  else {
    fVar3 = (float)FUN_0898bb4c(param_1);
    if ((uint)fVar2 < 0x3f980000) {
      if ((uint)fVar2 < 0x3f300000) {
        fVar3 = (fVar3 * 2.0 - 1.0) / (fVar3 + 2.0);
        iVar1 = 0;
        fVar2 = fVar3 * fVar3;
      }
      else {
        fVar3 = (fVar3 - 1.0) / (fVar3 + 1.0);
        iVar1 = 1;
        fVar2 = fVar3 * fVar3;
      }
    }
    else if ((uint)fVar2 < 0x401c0000) {
      fVar3 = (fVar3 - 1.5) / (fVar3 * 1.5 + 1.0);
      iVar1 = 2;
      fVar2 = fVar3 * fVar3;
    }
    else {
      fVar3 = -1.0 / fVar3;
      iVar1 = 3;
      fVar2 = fVar3 * fVar3;
    }
  }
  fVar4 = fVar2 * fVar2;
  fVar2 = fVar3 * (fVar2 * (DAT_089ca4b8 +
                           fVar4 * (DAT_089ca4c0 +
                                   fVar4 * (DAT_089ca4c8 +
                                           fVar4 * (DAT_089ca4d0 +
                                                   fVar4 * (DAT_089ca4d8 + fVar4 * DAT_089ca4e0)))))
                  + fVar4 * (DAT_089ca4bc +
                            fVar4 * (DAT_089ca4c4 +
                                    fVar4 * (DAT_089ca4cc +
                                            fVar4 * (DAT_089ca4d4 + fVar4 * DAT_089ca4dc)))));
  if (iVar1 < 0) {
    return fVar3 - fVar2;
  }
  fVar2 = *(float *)(iVar1 * 4 + 0x89ca498) - ((fVar2 - *(float *)(iVar1 * 4 + 0x89ca4a8)) - fVar3);
  if ((int)param_1 < 0) {
    fVar2 = -fVar2;
  }
  return fVar2;
}

