// FUN_0892640c @ 0892640c (size 108)

void FUN_0892640c(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  *param_1 = param_2[1] * param_3[2] - param_3[1] * param_2[2];
  param_1[1] = param_2[2] * *param_3 - param_3[2] * *param_2;
  fVar1 = *param_2;
  fVar2 = param_3[1];
  fVar4 = *param_3;
  fVar3 = param_2[1];
  param_1[3] = 0.0;
  param_1[2] = fVar1 * fVar2 - fVar4 * fVar3;
  return;
}

