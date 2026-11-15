// FUN_088c6cfc @ 088c6cfc (size 144)

void FUN_088c6cfc(int param_1)

{
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    if (3300.0 <= *(float *)(param_1 + 0x2c)) {
      *(undefined4 *)(param_1 + 0x2c) = 0x454e4000;
      *(undefined4 *)(param_1 + 0x44) = 0;
      FUN_088cb528();
      return;
    }
  }
  else if (*(float *)(param_1 + 0x2c) <= 3160.0) {
    *(undefined4 *)(param_1 + 0x2c) = 0x45458000;
    *(undefined4 *)(param_1 + 0x44) = 0;
    FUN_088cb528();
  }
  return;
}

