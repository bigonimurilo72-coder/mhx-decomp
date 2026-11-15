// FUN_08928108 @ 08928108 (size 456)

void FUN_08928108(float param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined1 auStack_40 [16];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  fVar1 = 1.0 - param_1;
  local_50 = *param_3 * param_1 + *param_4 * fVar1;
  local_4c = param_3[1] * param_1 + param_4[1] * fVar1;
  local_48 = param_3[2] * param_1 + param_4[2] * fVar1;
  local_44 = param_3[3] * param_1 + param_4[3] * fVar1;
  local_30 = param_3[8] * param_1 + param_4[8] * fVar1;
  local_2c = param_3[9] * param_1 + param_4[9] * fVar1;
  local_28 = param_3[10] * param_1 + param_4[10] * fVar1;
  local_24 = param_3[0xb] * param_1 + param_4[0xb] * fVar1;
  FUN_089260d0(param_2,&local_50);
  FUN_089264f8(auStack_40,&local_30,&local_50);
  FUN_089260d0(param_2 + 0x10,auStack_40);
  FUN_089264f8(param_2 + 0x20,param_2,param_2 + 0x10);
  *(float *)(param_2 + 0x30) = param_3[0xc] * param_1 + param_4[0xc] * fVar1;
  *(float *)(param_2 + 0x34) = param_3[0xd] * param_1 + param_4[0xd] * fVar1;
  *(float *)(param_2 + 0x38) = param_3[0xe] * param_1 + param_4[0xe] * fVar1;
  *(float *)(param_2 + 0x3c) = param_3[0xf] * param_1 + param_4[0xf] * fVar1;
  return;
}

