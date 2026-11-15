// FUN_088e6ae8 @ 088e6ae8 (size 148)

void FUN_088e6ae8(int param_1)

{
  uint uVar1;
  float fVar2;
  
  fVar2 = *(float *)(param_1 + 0x10);
  if (fVar2 < 2.1474836e+09) {
    uVar1 = (uint)fVar2;
  }
  else {
    uVar1 = (int)(fVar2 - 2.1474836e+09) + 0x80000000;
  }
  if (0x77 < uVar1) {
    FUN_088e8784(param_1,3);
    fVar2 = *(float *)(param_1 + 0x10);
  }
  *(float *)(param_1 + 0x10) = fVar2 + DAT_089ef680;
  return;
}

