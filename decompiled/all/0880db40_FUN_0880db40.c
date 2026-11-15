// FUN_0880db40 @ 0880db40 (size 128)

void FUN_0880db40(undefined4 param_1,int param_2)

{
  short sVar1;
  float fVar2;
  float fVar3;
  
  sVar1 = (short)((int)(uint)*(ushort *)(param_2 + 0x38) >> 4);
  fVar3 = SQRT(*(float *)(param_2 + 0x2c) * *(float *)(param_2 + 0x2c) +
               *(float *)(param_2 + 0x34) * *(float *)(param_2 + 0x34));
  fVar2 = (float)(&DAT_089b6040)[sVar1];
  *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_2 + 0x30);
  *(float *)(param_2 + 0x20) = fVar3 * fVar2;
  *(float *)(param_2 + 0x28) = fVar3 * (float)(&DAT_089b6040)[(int)sVar1 + 0x400U & 0xfff];
  return;
}

