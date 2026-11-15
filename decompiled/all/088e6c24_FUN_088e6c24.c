// FUN_088e6c24 @ 088e6c24 (size 196)

void FUN_088e6c24(int param_1)

{
  uint uVar1;
  float fVar2;
  
  uVar1 = 0x20 - *(ushort *)(param_1 + 0x314);
  if (*(ushort *)(param_1 + 0x88) < uVar1) {
    *(short *)(param_1 + 0x88) = (short)uVar1;
    *(undefined2 *)(param_1 + 0x8a) = 1;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined1 *)(param_1 + 0x31c) = 2;
  }
  if (*(short *)(param_1 + 0x8a) != 0) {
    fVar2 = *(float *)(param_1 + 0x1c);
    if (fVar2 < 2.1474836e+09) {
      uVar1 = (uint)fVar2;
    }
    else {
      uVar1 = (int)(fVar2 - 2.1474836e+09) + 0x80000000;
    }
    if (0x1d < uVar1) {
      *(undefined1 *)(param_1 + 0x31c) = 0xb;
      *(undefined2 *)(param_1 + 0x8a) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      return;
    }
    *(float *)(param_1 + 0x1c) = fVar2 + DAT_089ef680;
  }
  return;
}

