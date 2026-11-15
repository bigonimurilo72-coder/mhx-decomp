// FUN_0890bd1c @ 0890bd1c (size 656)

undefined4
FUN_0890bd1c(float param_1,float param_2,float *param_3,float *param_4,float *param_5,float *param_6
            ,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_50;
  float local_4c [3];
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  local_40 = *param_3 + *param_4;
  local_3c = param_3[1] + param_4[1];
  local_38 = param_3[2] + param_4[2];
  local_34 = param_3[3] + param_4[3];
  local_30 = *param_5 + *param_6;
  local_2c = param_5[1] + param_6[1];
  local_28 = param_5[2] + param_6[2];
  local_24 = param_5[3] + param_6[3];
  fVar1 = (float)FUN_0890bfac(param_3,&local_40,param_5,&local_30,&local_50,local_4c);
  param_2 = param_1 + param_2;
  if (param_2 < fVar1) {
    return 0;
  }
  fVar1 = *param_3 + *param_4 * local_50;
  fVar3 = param_3[1] + param_4[1] * local_50;
  fVar2 = param_3[2] + param_4[2] * local_50;
  fVar4 = param_3[3] + param_4[3] * local_50;
  if (param_2 == 0.0) {
    fVar1 = fVar1 + 0.0;
    fVar3 = fVar3 + 0.0;
    fVar2 = fVar2 + 0.0;
    fVar4 = fVar4 + 0.0;
  }
  else {
    param_1 = param_1 / param_2;
    fVar1 = fVar1 + ((*param_5 + *param_6 * local_4c[0]) - fVar1) * param_1;
    fVar3 = fVar3 + ((param_5[1] + param_6[1] * local_4c[0]) - fVar3) * param_1;
    fVar2 = fVar2 + ((param_5[2] + param_6[2] * local_4c[0]) - fVar2) * param_1;
    fVar4 = fVar4 + ((param_5[3] + param_6[3] * local_4c[0]) - fVar4) * param_1;
  }
  *param_7 = fVar1;
  param_7[1] = fVar3;
  param_7[2] = fVar2;
  param_7[3] = fVar4;
  return 1;
}

