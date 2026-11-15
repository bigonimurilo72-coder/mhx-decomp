// FUN_089295f4 @ 089295f4 (size 500)

void FUN_089295f4(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_38 = *param_3 - *param_2;
  local_34 = param_3[1] - param_2[1];
  local_30 = param_3[2] - param_2[2];
  FUN_08926070(&local_38,&local_38);
  local_50 = local_34 * param_4[2] - param_4[1] * local_30;
  local_4c = local_30 * *param_4 - param_4[2] * local_38;
  local_48 = local_38 * param_4[1] - *param_4 * local_34;
  FUN_08926070(&local_50,&local_50);
  local_44 = local_4c * local_30 - local_34 * local_48;
  local_40 = local_48 * local_38 - local_30 * local_50;
  local_3c = local_50 * local_34 - local_38 * local_4c;
  FUN_08926070(&local_44,&local_44);
  *param_1 = local_50;
  param_1[1] = local_44;
  param_1[2] = -local_38;
  param_1[3] = 0.0;
  param_1[4] = local_4c;
  param_1[5] = local_40;
  param_1[6] = -local_34;
  param_1[7] = 0.0;
  param_1[8] = local_48;
  param_1[9] = local_3c;
  param_1[10] = -local_30;
  param_1[0xb] = 0.0;
  param_1[0xc] = 0.0;
  param_1[0xd] = 0.0;
  param_1[0xe] = 0.0;
  param_1[0xf] = 1.0;
  local_20 = -*param_2;
  local_1c = -param_2[1];
  local_18 = -param_2[2];
  local_14 = 1.0;
  FUN_08926644(&local_20,param_1,&local_20);
  param_1[0xc] = local_20;
  param_1[0xd] = local_1c;
  param_1[0xe] = local_18;
  param_1[0xf] = local_14;
  return;
}

