// FUN_0885b228 @ 0885b228 (size 92)

undefined4 FUN_0885b228(int param_1)

{
  float fVar1;
  
  fVar1 = **(float **)(param_1 + 0x20) - *(float *)(param_1 + 0x2c);
  if (fVar1 < 0.0) {
    fVar1 = *(float *)(param_1 + 0x2c) - **(float **)(param_1 + 0x20);
  }
  if (120.0 < fVar1) {
    *(undefined1 *)(param_1 + 0x25) = 3;
    *(undefined1 *)(param_1 + 0x26) = 0;
    return 1;
  }
  return 0;
}

