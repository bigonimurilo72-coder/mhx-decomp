// FUN_089260d0 @ 089260d0 (size 112)

float FUN_089260d0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *param_2;
  fVar2 = SQRT(fVar1 * fVar1 + param_2[1] * param_2[1] + param_2[2] * param_2[2]);
  if (fVar2 <= 0.0) {
    return 0.0;
  }
  *param_1 = fVar1 / fVar2;
  param_1[1] = param_2[1] / fVar2;
  param_1[2] = param_2[2] / fVar2;
  param_1[3] = param_2[3];
  return fVar2;
}

