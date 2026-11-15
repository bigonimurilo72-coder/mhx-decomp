// FUN_0885ee34 @ 0885ee34 (size 424)

void FUN_0885ee34(int param_1)

{
  uint uVar1;
  float fVar2;
  
  FUN_08807100();
  if (*(byte *)(param_1 + 0x26) == 0) {
    fVar2 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar2;
    if (fVar2 < 2.1474836e+09) {
      uVar1 = (uint)fVar2;
    }
    else {
      uVar1 = (int)(fVar2 - 2.1474836e+09) + 0x80000000;
    }
    if (0x1e < uVar1) {
      *(short *)(param_1 + 0x62) =
           (short)(int)((float)*(ushort *)(param_1 + 0x62) - DAT_089ef680 * 2184.0);
      if ((0x3fff < *(ushort *)(param_1 + 0x62)) && (*(ushort *)(param_1 + 0x62) < 0xc001)) {
        *(undefined2 *)(param_1 + 0x66) = 0xc000;
        *(undefined2 *)(param_1 + 0x62) = 0xc000;
        *(undefined1 *)(param_1 + 0x26) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
    }
  }
  else if (*(byte *)(param_1 + 0x26) < 2) {
    fVar2 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar2;
    if (fVar2 < 2.1474836e+09) {
      uVar1 = (uint)fVar2;
    }
    else {
      uVar1 = (int)(fVar2 - 2.1474836e+09) + 0x80000000;
    }
    if (0x46 < uVar1) {
      *(undefined1 *)(param_1 + 0x25) = 7;
      *(undefined4 *)(param_1 + 0x10) = 0;
      FUN_0880701c(param_1,0,0,0x10);
      *(undefined2 *)(param_1 + 0xe0) = 0;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
  }
  return;
}

