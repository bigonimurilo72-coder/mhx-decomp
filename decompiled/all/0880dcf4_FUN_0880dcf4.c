// FUN_0880dcf4 @ 0880dcf4 (size 128)

void FUN_0880dcf4(undefined4 param_1,int param_2)

{
  short sVar1;
  float fVar2;
  float fVar3;
  
  sVar1 = (short)((int)(uint)*(ushort *)(param_2 + 0x34) >> 4);
  fVar3 = SQRT(*(float *)(param_2 + 0x28) * *(float *)(param_2 + 0x28) +
               *(float *)(param_2 + 0x30) * *(float *)(param_2 + 0x30));
  fVar2 = (float)(&DAT_089b6040)[sVar1];
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_2 + 0x2c);
  *(float *)(param_2 + 0x1c) = fVar3 * fVar2;
  *(float *)(param_2 + 0x24) = fVar3 * (float)(&DAT_089b6040)[(int)sVar1 + 0x400U & 0xfff];
  return;
}

