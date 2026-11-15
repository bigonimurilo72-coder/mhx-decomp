// FUN_088dc2e0 @ 088dc2e0 (size 460)

void FUN_088dc2e0(float param_1,undefined4 param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  local_40 = *param_4;
  local_3c = param_4[1];
  local_38 = param_4[2];
  local_34 = *param_5;
  local_30 = param_5[1];
  local_2c = param_5[2];
  fVar5 = SQRT(local_40 * local_40 + local_3c * local_3c + local_38 * local_38);
  FUN_08926070(&local_40,&local_40);
  FUN_08926070(&local_34,&local_34);
  fVar1 = (float)FUN_08926348(&local_40,&local_34);
  fVar2 = fVar1 * local_34 * 2.0;
  fVar4 = fVar1 * local_30 * 2.0;
  fVar3 = fVar1 * local_2c * 2.0;
  if (0.0 < fVar1) {
    local_40 = local_40 + fVar2;
    local_3c = local_3c + fVar4;
    local_38 = local_38 + fVar3;
  }
  else {
    local_40 = local_40 - fVar2;
    local_3c = local_3c - fVar4;
    local_38 = local_38 - fVar3;
  }
  *param_3 = local_40 * fVar5 * param_1;
  param_3[1] = local_3c * fVar5 * param_1;
  param_3[2] = local_38 * fVar5 * param_1;
  return;
}

