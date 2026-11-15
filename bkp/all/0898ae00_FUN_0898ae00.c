// FUN_0898ae00 @ 0898ae00 (size 328)

float FUN_0898ae00(float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = ABS(param_1);
  if (((uint)fVar1 < 0x32000000) && ((int)param_1 == 0)) {
    return 1.0;
  }
  fVar3 = param_1 * param_1;
  fVar2 = fVar3 * 0.5;
  fVar3 = fVar3 * (fVar3 * (fVar3 * (fVar3 * (fVar3 * (fVar3 * -1.1359648e-11 + 2.0875723e-09) +
                                             -2.7557314e-07) + 2.4801588e-05) + -0.0013888889) +
                  0.041666668) * fVar3 - param_1 * param_2;
  if ((uint)fVar1 < 0x3e99999a) {
    return 1.0 - (fVar2 - fVar3);
  }
  if (0x3f480000 < (uint)fVar1) {
    return 0.71875 - ((fVar2 - 0.28125) - fVar3);
  }
  return (1.0 - (float)((int)fVar1 - 0x1000000U)) -
         ((fVar2 - (float)((int)fVar1 - 0x1000000U)) - fVar3);
}

