// FUN_0883b780 @ 0883b780 (size 160)

void FUN_0883b780(int param_1)

{
  if (*(byte *)(param_1 + 0x35c) < 10) {
    *(undefined1 *)(param_1 + 0x26) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x26) = 3;
  }
  *(char *)(param_1 + 0x27) = (char)(((int)*(short *)(param_1 + 0x14e) & 2U) >> 1);
  if (*(char *)(param_1 + 0x27) == '\0') {
    FUN_0883fa20(param_1,0x4d);
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  }
  else {
    FUN_0883fa20(param_1,0x4a);
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
  }
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  return;
}

