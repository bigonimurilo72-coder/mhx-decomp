// FUN_088a55ec @ 088a55ec (size 292)

void FUN_088a55ec(int param_1,short param_2)

{
  *(undefined4 *)(param_1 + 0x18) = 0x3f800000;
  if (param_2 == -0x4000) {
    *(float *)(param_1 + 0x2c) = *(float *)(DAT_08a27a00 + 0x2c) + 40.0;
    *(undefined4 *)(param_1 + 0x44) = 0xc025294a;
    *(undefined4 *)(param_1 + 0x50) = 0x3db02c0a;
  }
  else {
    *(float *)(param_1 + 0x2c) = *(float *)(DAT_08a27a00 + 0x2c) - 40.0;
    *(undefined4 *)(param_1 + 0x44) = 0x4025294a;
    *(undefined4 *)(param_1 + 0x50) = 0xbdb02c0a;
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0xa8) + 95.0;
  *(undefined4 *)(param_1 + 0x48) = 0xc0a58215;
  *(short *)(param_1 + 0x66) = param_2;
  *(undefined4 *)(param_1 + 0x54) = 0x3e308ac1;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined1 *)(param_1 + 0x82) = 0;
  *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
  if (DAT_08a27852 == '\0') {
    *(undefined4 *)(param_1 + 0x10) = 0x42340000;
    *(undefined1 *)(param_1 + 0x25) = 5;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x27) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
  *(undefined1 *)(param_1 + 0x25) = 5;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

