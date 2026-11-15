// FUN_08926514 @ 08926514 (size 84)

void FUN_08926514(float param_1,uint param_2,float *param_3)

{
  uint uVar1;
  float fVar2;
  
  uVar1 = (int)(param_2 & 0xffff) >> 4;
  *param_3 = param_1 * (float)(&DAT_089b6040)[uVar1 ^ 0x800];
  fVar2 = (float)(&DAT_089b6040)[uVar1 + 0x400 & 0xfff];
  param_3[2] = 0.0;
  param_3[1] = param_1 * fVar2;
  return;
}

