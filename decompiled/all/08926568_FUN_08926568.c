// FUN_08926568 @ 08926568 (size 80)

void FUN_08926568(float param_1,uint param_2,float *param_3)

{
  int iVar1;
  float fVar2;
  
  iVar1 = (int)(param_2 & 0xffff) >> 4;
  fVar2 = (float)(&DAT_089b6040)[iVar1];
  param_3[1] = 0.0;
  *param_3 = param_1 * fVar2;
  param_3[2] = param_1 * (float)(&DAT_089b6040)[iVar1 + 0x400U & 0xfff];
  return;
}

