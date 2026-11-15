// FUN_088f63f4 @ 088f63f4 (size 68)

void FUN_088f63f4(int param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_1 + 0x50) * DAT_089ef680;
  fVar2 = *(float *)(param_1 + 0x44);
  *(float *)(param_1 + 0x44) = fVar2 + fVar1;
  *(float *)(param_1 + 0x98) = *(float *)(param_1 + 0x98) + (fVar2 + fVar1 * 0.5) * DAT_089ef680;
  return;
}

