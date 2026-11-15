// FUN_08946a94 @ 08946a94 (size 160)

undefined4 FUN_08946a94(int param_1)

{
  if (*(short *)(DAT_08a27a00 + 0x314) != 0) {
    if ((*(float *)(param_1 + 0x2c) - 5.0 <=
         *(float *)(DAT_08a27a00 + 0x2c) + *(float *)(DAT_08a27a00 + 0x154)) &&
       (*(float *)(DAT_08a27a00 + 0x2c) - *(float *)(DAT_08a27a00 + 0x154) <=
        *(float *)(param_1 + 0x2c) + 5.0)) {
      if ((*(float *)(DAT_08a27a00 + 0x30) <= *(float *)(param_1 + 0x30) + 10.0) &&
         (*(float *)(param_1 + 0x30) <=
          *(float *)(DAT_08a27a00 + 0x30) + *(float *)(DAT_08a27a00 + 0x158))) {
        return 1;
      }
    }
  }
  return 0;
}

