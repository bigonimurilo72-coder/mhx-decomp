// FUN_088a917c @ 088a917c (size 256)

void FUN_088a917c(int param_1)

{
  bool bVar1;
  float fVar2;
  
  if (*(short *)(DAT_08a27a00 + 0x314) == 0) {
    FUN_088a9860();
    return;
  }
  fVar2 = *(float *)(param_1 + 0x10) - DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar2;
  if (fVar2 < 2.1474836e+09) {
    bVar1 = (int)fVar2 == 0;
  }
  else {
    bVar1 = (int)(fVar2 - 2.1474836e+09) == -0x80000000;
  }
  if (!bVar1) {
    if (((*(float *)(DAT_08a27a00 + 0x2c) < *(float *)(param_1 + 0x2c)) &&
        (*(short *)(param_1 + 0x66) == 0x4000)) ||
       ((*(float *)(param_1 + 0x2c) < *(float *)(DAT_08a27a00 + 0x2c) &&
        (*(short *)(param_1 + 0x66) == -0x4000)))) {
      FUN_088a95e8();
    }
    return;
  }
  FUN_088a989c();
  return;
}

