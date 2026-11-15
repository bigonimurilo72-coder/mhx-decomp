// FUN_08804170 @ 08804170 (size 68)

void FUN_08804170(int param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_1 + 0x58) * DAT_089ef680;
  fVar2 = *(float *)(param_1 + 0x4c);
  *(float *)(param_1 + 0x4c) = fVar2 + fVar1;
  *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34) + (fVar2 + fVar1 * 0.5) * DAT_089ef680;
  return;
}

