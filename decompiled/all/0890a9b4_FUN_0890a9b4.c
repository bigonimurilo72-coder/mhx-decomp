// FUN_0890a9b4 @ 0890a9b4 (size 252)

undefined4 FUN_0890a9b4(float param_1,float param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *param_3;
  if ((((fVar1 * fVar1 + param_3[2] * param_3[2] <= param_1 * param_1) && (0.0 <= param_3[1])) &&
      (param_3[1] <= param_2)) &&
     (((fVar2 = *param_4, fVar2 * fVar2 + param_4[2] * param_4[2] <= param_1 * param_1 &&
       (0.0 <= param_4[1])) && (param_4[1] <= param_2)))) {
    *param_5 = (fVar1 + fVar2) * 0.5;
    param_5[1] = (param_3[1] + param_4[1]) * 0.5;
    fVar1 = param_3[2];
    fVar2 = param_4[2];
    param_5[3] = 1.0;
    param_5[2] = (fVar1 + fVar2) * 0.5;
    return 1;
  }
  return 0;
}

