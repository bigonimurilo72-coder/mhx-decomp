// FUN_0887103c @ 0887103c (size 124)

void FUN_0887103c(int param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_1 + 0x44);
  fVar2 = *(float *)(param_1 + 0x5c);
  if (*(short *)(param_1 + 0x66) != 0x4000) {
    if (fVar1 <= fVar2) {
      *(float *)(param_1 + 0x44) = fVar2;
      return;
    }
    *(float *)(param_1 + 0x44) = fVar1 + *(float *)(param_1 + 0x78) * DAT_089ef680;
    return;
  }
  if (fVar2 <= fVar1) {
    *(float *)(param_1 + 0x44) = fVar2;
    return;
  }
  *(float *)(param_1 + 0x44) = fVar1 + *(float *)(param_1 + 0x78) * DAT_089ef680;
  return;
}

