// FUN_08928848 @ 08928848 (size 108)

void FUN_08928848(float *param_1,undefined4 param_2,undefined4 param_3,float *param_4)

{
  float fVar1;
  
  FUN_08926644();
  fVar1 = 1.0 / param_1[3];
  *param_1 = *param_1 * fVar1;
  param_1[1] = param_1[1] * fVar1;
  param_1[2] = param_1[2] * fVar1;
  if (param_4 != (float *)0x0) {
    *param_4 = fVar1;
  }
  return;
}

