// FUN_08909aa4 @ 08909aa4 (size 672)

undefined4 FUN_08909aa4(float param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_50;
  float local_4c;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  
  local_40 = *param_2 - *param_4;
  local_3c = param_2[1] - param_4[1];
  local_38 = param_2[2] - param_4[2];
  local_34 = param_2[3] - param_4[3];
  uVar1 = 0;
  fVar2 = (float)FUN_089264a8(param_3);
  fVar3 = (float)FUN_089264a8(&local_40,param_3);
  fVar3 = fVar3 * 2.0;
  fVar4 = (float)FUN_089264a8(&local_40,&local_40);
  fVar4 = fVar3 * fVar3 - fVar2 * 4.0 * (fVar4 - param_1 * param_1);
  if (0.0 < fVar2) {
    if (fVar4 < 0.0) {
      return 0;
    }
    local_50 = (-fVar3 - SQRT(fVar4)) / (fVar2 * 2.0);
    local_4c = (SQRT(fVar4) - fVar3) / (fVar2 * 2.0);
  }
  else if (fVar4 == 0.0) {
    local_50 = 0.0;
    local_4c = 0.0;
  }
  if ((0.0 <= local_50) && (local_50 <= 1.0)) {
    uVar1 = 1;
  }
  if ((0.0 <= local_4c) && (local_4c <= 1.0)) {
    uVar1 = uVar1 | 2;
  }
  if (uVar1 == 0) {
    return 0;
  }
  if ((uVar1 & 1) == 0) {
    if ((uVar1 & 2) != 0) {
      *param_5 = *param_2 + local_4c * *param_3;
      param_5[1] = param_2[1] + local_4c * param_3[1];
      fVar2 = param_3[2];
      fVar3 = param_2[2];
      param_5[3] = 1.0;
      param_5[2] = fVar3 + local_4c * fVar2;
    }
  }
  else {
    *param_5 = *param_2 + local_50 * *param_3;
    param_5[1] = param_2[1] + local_50 * param_3[1];
    fVar3 = param_3[2];
    fVar2 = param_2[2];
    param_5[3] = 1.0;
    param_5[2] = fVar2 + local_50 * fVar3;
  }
  return 1;
}

