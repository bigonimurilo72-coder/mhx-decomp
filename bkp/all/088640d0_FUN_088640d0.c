// FUN_088640d0 @ 088640d0 (size 352)

void FUN_088640d0(int param_1)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  
  FUN_0880e1d0();
  if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
    fVar2 = *(float *)(param_1 + 0x14);
    if (fVar2 < 2.1474836e+09) {
      uVar1 = (uint)fVar2;
    }
    else {
      uVar1 = (int)(fVar2 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar1 < 0x10) {
      fVar3 = DAT_089ef680 * 32768.0 * 0.0625;
      if (*(short *)(param_1 + 0x66) == -0x4000) {
        *(short *)(param_1 + 0x62) = (short)(int)((float)*(ushort *)(param_1 + 0x62) - fVar3);
      }
      else {
        *(short *)(param_1 + 0x62) = (short)(int)((float)*(ushort *)(param_1 + 0x62) + fVar3);
      }
      *(float *)(param_1 + 0x14) = fVar2 + DAT_089ef680;
    }
    else {
      *(short *)(param_1 + 0x62) = *(short *)(param_1 + 0x66);
      *(undefined1 *)(param_1 + 0x25) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
    return;
  }
  *(undefined1 *)(param_1 + 0x25) = 2;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0xe4) = 0x1e;
  FUN_0880701c(param_1,0x12,0,0x10);
  *(undefined1 *)(param_1 + 0xe4) = 0;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  return;
}

