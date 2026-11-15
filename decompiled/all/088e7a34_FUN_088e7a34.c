// FUN_088e7a34 @ 088e7a34 (size 236)

void FUN_088e7a34(int param_1)

{
  uint uVar1;
  float fVar2;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    *(undefined4 *)(param_1 + 0x70) = 1;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) & 0xfffe;
    *(undefined1 *)(param_1 + 0x31d) = 0;
    *(undefined1 *)(param_1 + 0xe4) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  FUN_08807100(param_1);
  *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
  FUN_08804000(param_1);
  FUN_088040d8(param_1);
  fVar2 = *(float *)(param_1 + 0x10);
  if (fVar2 < 2.1474836e+09) {
    uVar1 = (uint)fVar2;
  }
  else {
    uVar1 = (int)(fVar2 - 2.1474836e+09) + 0x80000000;
  }
  if (9 < uVar1) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

