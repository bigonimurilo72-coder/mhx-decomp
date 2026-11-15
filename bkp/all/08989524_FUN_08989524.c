// FUN_08989524 @ 08989524 (size 976)

float FUN_08989524(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = ABS(param_1);
  if (fVar1 == 1.0) {
    return param_1 * 1.5707963 + param_1 * 7.5497894e-08;
  }
  if ((uint)fVar1 < 0x3f800001) {
    if (0x3effffff < (uint)fVar1) {
      fVar2 = (float)FUN_0898bb4c(param_1);
      fVar5 = (1.0 - fVar2) * 0.5;
      fVar3 = fVar5 * (fVar5 * (fVar5 * (fVar5 * (fVar5 * (fVar5 * 3.479331e-05 + 0.000791535) +
                                                 -0.040055536) + 0.20121253) + -0.32556581) +
                      0.16666667);
      fVar4 = fVar5 * (fVar5 * (fVar5 * (fVar5 * 0.077038154 + -0.688284) + 2.0209458) + -2.403395)
              + 1.0;
      fVar2 = (float)FUN_0898acc0(fVar5);
      if ((uint)fVar1 < 0x3f79999a) {
        fVar1 = (float)((uint)fVar2 & 0xfffff000);
        fVar1 = 0.7853982 -
                ((fVar2 * 2.0 * (fVar3 / fVar4) -
                 (7.5497894e-08 - ((fVar5 - fVar1 * fVar1) / (fVar2 + fVar1)) * 2.0)) -
                (0.7853982 - fVar1 * 2.0));
      }
      else {
        fVar1 = 1.5707963 - ((fVar2 + fVar2 * (fVar3 / fVar4)) * 2.0 - 7.5497894e-08);
      }
      if ((int)param_1 < 1) {
        fVar1 = -fVar1;
      }
      return fVar1;
    }
    if ((uint)fVar1 < 0x32000000) {
      fVar1 = param_1 + 1e+30;
      if (1.0 < fVar1) {
        return param_1;
      }
    }
    else {
      fVar1 = param_1 * param_1;
    }
    return param_1 + ((fVar1 * (fVar1 * (fVar1 * (fVar1 * (fVar1 * (fVar1 * 3.479331e-05 +
                                                                   0.000791535) + -0.040055536) +
                                                 0.20121253) + -0.32556581) + 0.16666667)) /
                     (fVar1 * (fVar1 * (fVar1 * (fVar1 * 0.077038154 + -0.688284) + 2.0209458) +
                              -2.403395) + 1.0)) * param_1;
  }
  return -NAN;
}

