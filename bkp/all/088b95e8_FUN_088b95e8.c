// FUN_088b95e8 @ 088b95e8 (size 140)

void FUN_088b95e8(int param_1)

{
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    if (4600.0 <= *(float *)(param_1 + 0x2c)) {
      *(undefined4 *)(param_1 + 0x2c) = 0x458fc000;
      *(undefined4 *)(param_1 + 0x44) = 0;
      FUN_088bce8c();
      return;
    }
  }
  else if (*(float *)(param_1 + 0x2c) <= 4480.0) {
    *(undefined4 *)(param_1 + 0x2c) = 0x458c0000;
    *(undefined4 *)(param_1 + 0x44) = 0;
    FUN_088bce8c();
  }
  return;
}

