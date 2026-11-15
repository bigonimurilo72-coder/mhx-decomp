// FUN_0885e0e4 @ 0885e0e4 (size 196)

void FUN_0885e0e4(int param_1)

{
  uint uVar1;
  float fVar2;
  
  FUN_08807100();
  FUN_088040d8(param_1);
  FUN_08804020(param_1);
  FUN_08804000(param_1);
  fVar2 = *(float *)(param_1 + 0x10) + DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar2;
  if (fVar2 < 2.1474836e+09) {
    uVar1 = (uint)fVar2;
  }
  else {
    uVar1 = (int)(fVar2 - 2.1474836e+09) + 0x80000000;
  }
  if (3 < uVar1) {
    FUN_0880701c(param_1,9,1,0x10);
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x25) = 4;
  }
  return;
}

