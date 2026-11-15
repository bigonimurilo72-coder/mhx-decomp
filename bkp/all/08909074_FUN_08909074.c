// FUN_08909074 @ 08909074 (size 204)

void FUN_08909074(float *param_1,float *param_2,float *param_3,int param_4)

{
  float fVar1;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_30 = *param_2 - *param_1;
  local_2c = param_2[1] - param_1[1];
  local_28 = param_2[2] - param_1[2];
  local_24 = param_2[3] - param_1[3];
  local_20 = *param_3 - *param_2;
  local_1c = param_3[1] - param_2[1];
  local_18 = param_3[2] - param_2[2];
  local_14 = param_3[3] - param_2[3];
  FUN_089264f8(param_4,&local_30,&local_20);
  FUN_089260d0(param_4,param_4);
  fVar1 = (float)FUN_089264a8(param_4,param_1);
  *(float *)(param_4 + 0xc) = -fVar1;
  return;
}

