// FUN_088f6438 @ 088f6438 (size 68)

void FUN_088f6438(int param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_1 + 0x54) * DAT_089ef680;
  fVar2 = *(float *)(param_1 + 0x48);
  *(float *)(param_1 + 0x48) = fVar2 + fVar1;
  *(float *)(param_1 + 0x9c) = *(float *)(param_1 + 0x9c) + (fVar2 + fVar1 * 0.5) * DAT_089ef680;
  return;
}

