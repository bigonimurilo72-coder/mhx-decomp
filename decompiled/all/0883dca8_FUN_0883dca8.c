// FUN_0883dca8 @ 0883dca8 (size 132)

void FUN_0883dca8(int param_1)

{
  if (*(char *)(param_1 + 0x404) == '\0') {
    if (*(short *)(param_1 + 0x3fa) != 0) {
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x38);
      if (0.0 < *(float *)(param_1 + 0x48)) {
        *(undefined4 *)(param_1 + 0x48) = 0;
      }
    }
    FUN_088041b4(param_1);
    if (0.0 < *(float *)(param_1 + 0x48)) {
      FUN_0883f110(param_1);
    }
  }
  return;
}

