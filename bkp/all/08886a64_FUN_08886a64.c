// FUN_08886a64 @ 08886a64 (size 144)

void FUN_08886a64(int param_1)

{
  float fVar1;
  
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    fVar1 = *(float *)(DAT_08a27a00 + 0x2c) - *(float *)(param_1 + 0x2c);
  }
  else {
    fVar1 = *(float *)(param_1 + 0x2c) - *(float *)(DAT_08a27a00 + 0x2c);
  }
  if (((0.0 < fVar1) && (fVar1 < 70.0)) &&
     (*(float *)(DAT_08a27a00 + 0x30) - *(float *)(param_1 + 0x30) < 15.0)) {
    FUN_0883feec(DAT_08a27a00);
  }
  return;
}

