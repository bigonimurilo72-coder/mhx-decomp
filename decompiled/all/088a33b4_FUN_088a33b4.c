// FUN_088a33b4 @ 088a33b4 (size 132)

undefined4 FUN_088a33b4(int param_1)

{
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    if (*(float *)(DAT_08a27a00 + 0x2c) < *(float *)(param_1 + 0x2c)) {
      FUN_088a2d00();
      return 1;
    }
  }
  else if (*(float *)(param_1 + 0x2c) < *(float *)(DAT_08a27a00 + 0x2c)) {
    FUN_088a2d00();
    return 1;
  }
  return 0;
}

