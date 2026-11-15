// FUN_0892836c @ 0892836c (size 248)

void FUN_0892836c(float param_1,float param_2,float param_3,float param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (float)FUN_0898193c(param_1 * 0.5);
  fVar2 = (float)FUN_08981a70(param_1 * 0.5);
  param_5[5] = 1.0 / (fVar2 / fVar1);
  *param_5 = 1.0 / (param_2 * 0.5 * (fVar2 / fVar1));
  param_5[10] = (param_4 + param_3) / (param_3 - param_4);
  param_5[1] = 0.0;
  param_5[2] = 0.0;
  param_5[3] = 0.0;
  param_5[4] = 0.0;
  param_5[6] = 0.0;
  param_5[7] = 0.0;
  param_5[8] = 0.0;
  param_5[9] = 0.0;
  param_5[0xb] = -1.0;
  param_5[0xc] = 0.0;
  param_5[0xd] = 0.0;
  param_5[0xe] = (param_4 * param_3 * 2.0) / (param_3 - param_4);
  param_5[0xf] = 0.0;
  return;
}

