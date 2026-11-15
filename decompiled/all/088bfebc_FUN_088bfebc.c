// FUN_088bfebc @ 088bfebc (size 144)

void FUN_088bfebc(int param_1)

{
  uint uVar1;
  float fVar2;
  
  fVar2 = *(float *)(param_1 + 0x18) + DAT_089ef680;
  *(float *)(param_1 + 0x18) = fVar2;
  if (fVar2 < 2.1474836e+09) {
    uVar1 = (uint)fVar2;
  }
  else {
    uVar1 = (int)(fVar2 - 2.1474836e+09) + 0x80000000;
  }
  if (4 < uVar1) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    FUN_0894dd34(0x57,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
  }
  return;
}

