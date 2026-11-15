// FUN_0898b76c @ 0898b76c (size 256)

float FUN_0898b76c(float param_1,float param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if (((uint)ABS(param_1) < 0x32000000) && ((int)param_1 == 0)) {
    return param_1;
  }
  fVar3 = param_1 * param_1;
  fVar1 = param_1 * fVar3;
  fVar2 = fVar3 * (fVar3 * (fVar3 * (fVar3 * 1.589691e-10 + -2.505076e-08) + 2.7557314e-06) +
                  -0.0001984127) + 0.008333334;
  if (param_3 != 0) {
    return param_1 - ((fVar3 * (param_2 * 0.5 - fVar2 * fVar1) - param_2) - fVar1 * -0.16666667);
  }
  return param_1 + fVar1 * (fVar2 * fVar3 + -0.16666667);
}

