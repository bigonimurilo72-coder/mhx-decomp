// FUN_0890c8b0 @ 0890c8b0 (size 720)

undefined4 FUN_0890c8b0(int param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  
  local_40 = *param_2;
  local_3c = param_2[1];
  local_38 = param_2[2];
  local_30 = local_40 + *param_3;
  local_2c = local_3c + param_3[1];
  local_34 = 0x3f800000;
  local_28 = local_38 + param_3[2];
  local_24 = 0x3f800000;
  fVar1 = (float)FUN_089264a8(param_1,&local_40);
  fVar1 = fVar1 + *(float *)(param_1 + 0xc);
  fVar2 = (float)FUN_089264a8(param_1,&local_30);
  fVar2 = fVar2 + *(float *)(param_1 + 0xc);
  fVar3 = fVar1;
  if (fVar1 < 0.0) {
    fVar3 = -fVar1;
  }
  if (fVar3 < 1e-05) {
    fVar1 = 0.0;
  }
  fVar3 = fVar2;
  if (fVar2 < 0.0) {
    fVar3 = -fVar2;
  }
  if (fVar3 < 1e-05) {
    fVar2 = 0.0;
  }
  if (fVar1 * fVar2 < 0.0) {
    if (fVar1 < 0.0) {
      fVar1 = -fVar1;
    }
    if (fVar2 < 0.0) {
      fVar2 = -fVar2;
    }
    fVar1 = fVar1 / (fVar1 + fVar2);
    *param_4 = *param_2 + *param_3 * fVar1;
    param_4[1] = param_2[1] + param_3[1] * fVar1;
    fVar3 = param_3[2];
    fVar2 = param_2[2];
    param_4[3] = 0.0;
    param_4[2] = fVar2 + fVar3 * fVar1;
    if (param_5 != (float *)0x0) {
      *param_5 = fVar1;
    }
    return 1;
  }
  if ((fVar1 == 0.0) || (fVar1 == 0.0)) {
    *param_4 = local_40;
    param_4[1] = local_3c;
    param_4[2] = local_38;
    param_4[3] = 0.0;
    if (param_5 != (float *)0x0) {
      *param_5 = 0.0;
    }
    return 1;
  }
  if ((fVar2 != 0.0) && (fVar2 != 0.0)) {
    return 0;
  }
  *param_4 = local_30;
  param_4[1] = local_2c;
  param_4[2] = local_28;
  param_4[3] = 0.0;
  if (param_5 != (float *)0x0) {
    *param_5 = 1.0;
  }
  return 1;
}

