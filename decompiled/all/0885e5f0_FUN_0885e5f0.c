// FUN_0885e5f0 @ 0885e5f0 (size 240)

void FUN_0885e5f0(int param_1)

{
  bool bVar1;
  float fVar2;
  
  if (*(byte *)(param_1 + 0x26) == 0) {
    FUN_08952de8(2,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
    *(undefined4 *)(param_1 + 0x2c8) = 0x41200000;
    *(undefined1 *)(param_1 + 0x6c) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0x41a00000;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    fVar2 = *(float *)(param_1 + 0x10);
  }
  else {
    if (1 < *(byte *)(param_1 + 0x26)) {
      return;
    }
    fVar2 = *(float *)(param_1 + 0x10);
  }
  fVar2 = fVar2 - DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar2;
  if (fVar2 < 2.1474836e+09) {
    bVar1 = (int)fVar2 == 0;
  }
  else {
    bVar1 = (int)(fVar2 - 2.1474836e+09) == -0x80000000;
  }
  if (bVar1) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

