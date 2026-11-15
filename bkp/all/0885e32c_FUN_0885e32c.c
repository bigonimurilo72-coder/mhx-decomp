// FUN_0885e32c @ 0885e32c (size 156)

void FUN_0885e32c(int param_1)

{
  uint uVar1;
  float fVar2;
  
  FUN_08807100();
  fVar2 = *(float *)(param_1 + 0x10) + DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar2;
  if (fVar2 < 2.1474836e+09) {
    uVar1 = (uint)fVar2;
  }
  else {
    uVar1 = (int)(fVar2 - 2.1474836e+09) + 0x80000000;
  }
  if (0x1e < uVar1) {
    FUN_0885efe4(param_1);
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}

