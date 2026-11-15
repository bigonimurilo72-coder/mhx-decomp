// FUN_088b9318 @ 088b9318 (size 128)

void FUN_088b9318(int param_1)

{
  bool bVar1;
  float fVar2;
  
  fVar2 = *(float *)(param_1 + 0x10) - DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar2;
  if (fVar2 < 2.1474836e+09) {
    bVar1 = (int)fVar2 == 0;
  }
  else {
    bVar1 = (int)(fVar2 - 2.1474836e+09) == -0x80000000;
  }
  if (bVar1) {
    FUN_088bce8c(param_1);
  }
  return;
}

