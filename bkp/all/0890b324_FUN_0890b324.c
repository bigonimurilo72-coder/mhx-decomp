// FUN_0890b324 @ 0890b324 (size 240)

undefined4 FUN_0890b324(float *param_1,float *param_2,float *param_3,float *param_4)

{
  int iVar1;
  float fVar2;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  local_30 = *param_1 - *param_3;
  local_2c = param_1[1] - param_3[1];
  local_28 = param_1[2] - param_3[2];
  local_20 = *param_2 - *param_3;
  local_1c = param_2[1] - param_3[1];
  local_18 = param_2[2] - param_3[2];
  iVar1 = FUN_0890b1dc(&local_30,&local_20,param_4);
  if (iVar1 != 0) {
    *param_4 = *param_4 + *param_3;
    param_4[1] = param_4[1] + param_3[1];
    fVar2 = param_3[2];
    param_4[3] = 1.0;
    param_4[2] = param_4[2] + fVar2;
    return 1;
  }
  return 0;
}

