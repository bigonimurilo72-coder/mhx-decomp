// FUN_088710b8 @ 088710b8 (size 124)

void FUN_088710b8(int param_1)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 0x44);
  if (*(short *)(param_1 + 0x66) != 0x4000) {
    if (0.0 <= fVar1) {
      *(undefined4 *)(param_1 + 0x44) = 0;
      return;
    }
    *(float *)(param_1 + 0x44) = fVar1 + *(float *)(param_1 + 0x78) * DAT_089ef680;
    return;
  }
  if (fVar1 <= 0.0) {
    *(undefined4 *)(param_1 + 0x44) = 0;
    return;
  }
  *(float *)(param_1 + 0x44) = fVar1 + *(float *)(param_1 + 0x78) * DAT_089ef680;
  return;
}

