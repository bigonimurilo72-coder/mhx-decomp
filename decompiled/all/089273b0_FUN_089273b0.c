// FUN_089273b0 @ 089273b0 (size 136)

void FUN_089273b0(undefined4 *param_1,short param_2)

{
  float fVar1;
  undefined4 uVar2;
  
  fVar1 = (float)(&DAT_089b6040)[(int)param_2 & 0xfff];
  uVar2 = (&DAT_089b6040)[(int)param_2 + 0x400U & 0xfff];
  param_1[1] = 0;
  *param_1 = uVar2;
  param_1[2] = -fVar1;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[5] = 0x3f800000;
  param_1[7] = 0;
  param_1[8] = fVar1;
  param_1[9] = 0;
  param_1[10] = uVar2;
  param_1[0xb] = 0;
  return;
}

