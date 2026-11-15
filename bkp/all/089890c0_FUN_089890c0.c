// FUN_089890c0 @ 089890c0 (size 1124)

float FUN_089890c0(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = ABS(param_1);
  if (fVar1 == 1.0) {
    if ((int)param_1 < 1) {
      fVar1 = 3.1415927;
    }
    else {
      fVar1 = 0.0;
    }
    return fVar1;
  }
  if (0x3f800000 < (uint)fVar1) {
    return -NAN;
  }
  if (0x3effffff < (uint)fVar1) {
    if ((int)param_1 < 0) {
      fVar2 = (param_1 + 1.0) * 0.5;
      fVar1 = (float)FUN_0898acc0();
      return 3.1415925 -
             (fVar1 + (((fVar2 * (fVar2 * (fVar2 * (fVar2 * (fVar2 * (fVar2 * 3.479331e-05 +
                                                                     0.000791535) + -0.040055536) +
                                                   0.20121253) + -0.32556581) + 0.16666667)) /
                       (fVar2 * (fVar2 * (fVar2 * (fVar2 * 0.077038154 + -0.688284) + 2.0209458) +
                                -2.403395) + 1.0)) * fVar1 - 7.5497894e-08)) * 2.0;
    }
    fVar3 = (1.0 - param_1) * 0.5;
    fVar2 = (float)FUN_0898acc0(fVar3);
    fVar1 = (float)((uint)fVar2 & 0xfffff000);
    return (fVar1 + ((fVar3 * (fVar3 * (fVar3 * (fVar3 * (fVar3 * (fVar3 * 3.479331e-05 +
                                                                  0.000791535) + -0.040055536) +
                                                0.20121253) + -0.32556581) + 0.16666667)) /
                    (fVar3 * (fVar3 * (fVar3 * (fVar3 * 0.077038154 + -0.688284) + 2.0209458) +
                             -2.403395) + 1.0)) * fVar2 + (fVar3 - fVar1 * fVar1) / (fVar1 + fVar2))
           * 2.0;
  }
  if ((uint)fVar1 < 0x23000001) {
    return 1.5707964;
  }
  fVar1 = param_1 * param_1;
  return 1.5707963 -
         (param_1 -
         (7.5497894e-08 -
         ((fVar1 * (fVar1 * (fVar1 * (fVar1 * (fVar1 * (fVar1 * 3.479331e-05 + 0.000791535) +
                                              -0.040055536) + 0.20121253) + -0.32556581) +
                   0.16666667)) /
         (fVar1 * (fVar1 * (fVar1 * (fVar1 * 0.077038154 + -0.688284) + 2.0209458) + -2.403395) +
         1.0)) * param_1));
}

