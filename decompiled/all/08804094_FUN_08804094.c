// FUN_08804094 @ 08804094 (size 68)

void FUN_08804094(int param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_1 + 0x50) * DAT_089ef680;
  fVar2 = *(float *)(param_1 + 0x44);
  *(float *)(param_1 + 0x44) = fVar2 + fVar1;
  *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) + (fVar2 + fVar1 * 0.5) * DAT_089ef680;
  return;
}

