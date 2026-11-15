// FUN_089265b8 @ 089265b8 (size 80)

void FUN_089265b8(float param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = (int)(param_2 & 0xffff) >> 4;
  *param_3 = 0;
  param_3[1] = param_1 * (float)(&DAT_089b6040)[iVar1 + 0x400U & 0xfff];
  param_3[2] = param_1 * (float)(&DAT_089b6040)[iVar1];
  return;
}

