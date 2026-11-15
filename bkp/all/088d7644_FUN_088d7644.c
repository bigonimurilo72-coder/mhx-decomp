// FUN_088d7644 @ 088d7644 (size 156)

void FUN_088d7644(int param_1)

{
  bool bVar1;
  float fVar2;
  
  FUN_08807100();
  fVar2 = *(float *)(param_1 + 0x10) - DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar2;
  if (fVar2 < 2.1474836e+09) {
    bVar1 = (int)fVar2 == 0;
  }
  else {
    bVar1 = (int)(fVar2 - 2.1474836e+09) == -0x80000000;
  }
  if (bVar1) {
    *(undefined1 *)(param_1 + 0x25) = 4;
    *(undefined4 *)(param_1 + 0x10) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x78) = 5;
  }
  return;
}

