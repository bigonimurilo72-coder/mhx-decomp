// FUN_08908d14 @ 08908d14 (size 168)

float FUN_08908d14(float *param_1,float *param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  local_30 = *param_1 - *param_2;
  local_2c = param_1[1] - param_2[1];
  local_28 = param_1[2] - param_2[2];
  local_24 = param_1[3] - param_2[3];
  fVar1 = (float)FUN_08926224(&local_30);
  fVar2 = (float)FUN_089264a8(&local_30,param_3);
  fVar3 = (float)FUN_08926224(param_3);
  return fVar1 - (fVar2 * fVar2) / fVar3;
}

