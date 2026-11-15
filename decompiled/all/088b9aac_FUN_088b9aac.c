// FUN_088b9aac @ 088b9aac (size 84)

undefined4 FUN_088b9aac(int param_1)

{
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    if (*(float *)(DAT_08a27a00 + 0x2c) < *(float *)(param_1 + 0x2c)) {
      return 1;
    }
  }
  else if (*(float *)(param_1 + 0x2c) < *(float *)(DAT_08a27a00 + 0x2c)) {
    return 1;
  }
  return 0;
}

