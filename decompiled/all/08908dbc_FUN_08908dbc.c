// FUN_08908dbc @ 08908dbc (size 632)

float FUN_08908dbc(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  local_30 = *param_3 - *param_2;
  local_2c = param_3[1] - param_2[1];
  local_28 = param_3[2] - param_2[2];
  local_24 = param_3[3] - param_2[3];
  fVar4 = (float)FUN_089264a8(&local_30,&local_30);
  if (fVar4 <= 0.01) {
    fVar1 = param_2[1];
    fVar3 = param_2[2];
    *param_4 = *param_2;
    fVar4 = param_2[3];
    param_4[1] = fVar1;
    param_4[2] = fVar3;
    param_4[3] = fVar4;
    return 0.0;
  }
  local_40 = *param_1 - *param_2;
  local_3c = param_1[1] - param_2[1];
  local_38 = param_1[2] - param_2[2];
  local_34 = param_1[3] - param_2[3];
  fVar1 = (float)FUN_089264a8(&local_40,&local_30);
  fVar1 = fVar1 / fVar4;
  if (fVar1 < 0.0) {
    fVar3 = param_2[1];
    fVar2 = param_2[2];
    *param_4 = *param_2;
    fVar4 = param_2[3];
    param_4[1] = fVar3;
    param_4[2] = fVar2;
    param_4[3] = fVar4;
    return fVar1;
  }
  if (fVar1 <= 1.0) {
    *param_4 = local_30 * fVar1;
    param_4[1] = local_2c * fVar1;
    param_4[2] = local_28 * fVar1;
    param_4[3] = local_24 * fVar1;
    *param_4 = local_30 * fVar1 + *param_2;
    param_4[1] = local_2c * fVar1 + param_2[1];
    param_4[2] = local_28 * fVar1 + param_2[2];
    param_4[3] = local_24 * fVar1 + param_2[3];
    return fVar1;
  }
  fVar3 = param_3[1];
  fVar2 = param_3[2];
  *param_4 = *param_3;
  fVar4 = param_3[3];
  param_4[1] = fVar3;
  param_4[2] = fVar2;
  param_4[3] = fVar4;
  return fVar1;
}

