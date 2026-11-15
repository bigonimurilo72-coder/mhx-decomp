// FUN_08926c08 @ 08926c08 (size 332)

void FUN_08926c08(float *param_1,short *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar2 = (float)(&DAT_089b6040)[(int)*param_2 & 0xfff];
  fVar1 = (float)(&DAT_089b6040)[(int)*param_2 + 0x400U & 0xfff];
  fVar4 = (float)(&DAT_089b6040)[(int)param_2[1] & 0xfff];
  fVar3 = (float)(&DAT_089b6040)[(int)param_2[2] & 0xfff];
  fVar6 = (float)(&DAT_089b6040)[(int)param_2[1] + 0x400U & 0xfff];
  fVar5 = (float)(&DAT_089b6040)[(int)param_2[2] + 0x400U & 0xfff];
  param_1[1] = fVar6 * fVar3;
  *param_1 = fVar6 * fVar5;
  param_1[2] = -fVar4;
  param_1[3] = 0.0;
  param_1[7] = 0.0;
  param_1[4] = fVar5 * fVar4 * fVar2 - fVar1 * fVar3;
  param_1[5] = fVar1 * fVar5 + fVar4 * fVar3 * fVar2;
  param_1[6] = fVar6 * fVar2;
  param_1[0xb] = 0.0;
  param_1[8] = fVar2 * fVar3 + fVar5 * fVar4 * fVar1;
  param_1[10] = fVar1 * fVar6;
  param_1[0xc] = 0.0;
  param_1[9] = fVar4 * fVar3 * fVar1 - fVar5 * fVar2;
  param_1[0xd] = 0.0;
  param_1[0xe] = 0.0;
  param_1[0xf] = 1.0;
  return;
}

