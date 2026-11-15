// FUN_0890bb8c @ 0890bb8c (size 400)

undefined4 FUN_0890bb8c(float param_1,float param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  fVar1 = (float)FUN_0892628c();
  param_1 = param_1 + param_2;
  if (param_1 < fVar1) {
    return 0;
  }
  local_30 = *param_3 - *param_4;
  local_2c = param_3[1] - param_4[1];
  local_28 = param_3[2] - param_4[2];
  local_24 = param_3[3] - param_4[3];
  FUN_089260d0(&local_30,&local_30);
  fVar2 = 0.0;
  if (param_1 == 0.0) {
    local_2c = 0.0;
    local_30 = 0.0;
    local_28 = 0.0;
  }
  else {
    param_1 = (fVar1 * param_2) / param_1;
    local_30 = local_30 * param_1;
    local_2c = local_2c * param_1;
    local_28 = local_28 * param_1;
    fVar2 = local_24 * param_1;
  }
  *param_5 = *param_4 + local_30;
  param_5[1] = param_4[1] + local_2c;
  param_5[2] = param_4[2] + local_28;
  param_5[3] = param_4[3] + fVar2;
  return 1;
}

