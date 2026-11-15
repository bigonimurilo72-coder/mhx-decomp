// FUN_089297e8 @ 089297e8 (size 328)

void FUN_089297e8(float *param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_30;
  float local_2c;
  float local_28;
  
  fVar1 = (float)FUN_089264a8(param_2,param_3);
  if (fVar1 == -1.0) {
    FUN_089267d8(param_1);
  }
  else {
    fVar5 = 1.0 / (fVar1 + 1.0);
    FUN_089264f8(&local_30,param_2,param_3);
    param_1[0xf] = 1.0;
    fVar3 = local_28 * local_30 * fVar5;
    fVar2 = local_30 * local_2c * fVar5;
    fVar4 = local_2c * local_28 * fVar5;
    param_1[4] = fVar2 - local_28;
    param_1[8] = fVar3 + local_2c;
    *param_1 = local_30 * local_30 * fVar5 + fVar1;
    param_1[0xc] = 0.0;
    param_1[1] = fVar2 + local_28;
    param_1[0xd] = 0.0;
    param_1[5] = local_2c * local_2c * fVar5 + fVar1;
    param_1[9] = fVar4 - local_30;
    param_1[0xe] = 0.0;
    param_1[2] = fVar3 - local_2c;
    param_1[6] = fVar4 + local_30;
    param_1[3] = 0.0;
    param_1[10] = local_28 * local_28 * fVar5 + fVar1;
    param_1[7] = 0.0;
    param_1[0xb] = 0.0;
  }
  return;
}

