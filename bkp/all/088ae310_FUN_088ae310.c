// FUN_088ae310 @ 088ae310 (size 268)

void FUN_088ae310(int param_1)

{
  uint uVar1;
  float fVar2;
  
  uVar1 = FUN_088078bc();
  if (*(char *)(param_1 + 0x26) == '\0') {
    if ((uVar1 & 0x10) != 0) {
      *(undefined1 *)(param_1 + 0x26) = 1;
    }
  }
  else {
    fVar2 = *(float *)(param_1 + 0x14);
    if (fVar2 < 2.1474836e+09) {
      uVar1 = (uint)fVar2;
    }
    else {
      uVar1 = (int)(fVar2 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar1 < 10) {
      *(short *)(param_1 + 0x62) =
           (short)(int)((float)*(ushort *)(param_1 + 0x62) - (DAT_089ef680 * 32768.0) / 10.0);
      *(float *)(param_1 + 0x14) = fVar2 + DAT_089ef680;
    }
    else {
      *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
      if (*(char *)(param_1 + 0xdb) != '\0') {
        *(undefined1 *)(param_1 + 0x25) = 0;
        *(undefined1 *)(param_1 + 0x26) = 0;
        *(undefined4 *)(param_1 + 0x14) = 0;
      }
    }
  }
  *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
  return;
}

