// FUN_08926070 @ 08926070 (size 96)

void FUN_08926070(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *param_2;
  fVar2 = SQRT(fVar1 * fVar1 + param_2[1] * param_2[1] + param_2[2] * param_2[2]);
  if (0.0 < fVar2) {
    *param_1 = fVar1 / fVar2;
    param_1[1] = param_2[1] / fVar2;
    param_1[2] = param_2[2] / fVar2;
  }
  return;
}

