// FUN_08933efc @ 08933efc (size 136)

undefined4 FUN_08933efc(int param_1)

{
  if ((((*(float *)(param_1 + 0x2c) - 10.0 <= *(float *)(DAT_08a27a00 + 0x2c)) &&
       (*(float *)(DAT_08a27a00 + 0x2c) <= *(float *)(param_1 + 0x2c) + 10.0)) &&
      (*(float *)(param_1 + 0x30) + 13.0 <= *(float *)(DAT_08a27a00 + 0x30))) &&
     (*(float *)(DAT_08a27a00 + 0x30) <= -10.0)) {
    return 1;
  }
  return 0;
}

