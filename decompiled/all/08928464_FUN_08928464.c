// FUN_08928464 @ 08928464 (size 252)

void FUN_08928464(undefined4 param_1,float *param_2,float *param_3,undefined4 param_4)

{
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [16];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  local_30 = *param_2 - *param_3;
  local_2c = param_2[1] - param_3[1];
  local_28 = param_2[2] - param_3[2];
  local_24 = param_2[3] - param_3[3];
  FUN_089267d8(auStack_80);
  FUN_089264f8(auStack_40,param_4,&local_30);
  FUN_0892617c(auStack_80,auStack_40);
  FUN_0892617c(auStack_60,&local_30);
  FUN_089264f8(auStack_70,auStack_60,auStack_80);
  FUN_08926a88(auStack_80,auStack_80,param_2);
  FUN_08926920(param_1,auStack_80);
  return;
}

