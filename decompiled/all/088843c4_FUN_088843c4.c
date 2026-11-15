// FUN_088843c4 @ 088843c4 (size 252)

void FUN_088843c4(int param_1)

{
  *(short *)(param_1 + 0x92) =
       (short)(int)((float)*(ushort *)(param_1 + 0x92) + DAT_089ef680 * 128.0);
  FUN_088040d8(param_1);
  if (*(char *)(param_1 + 0x6b) == '\0') {
    if (*(float *)(param_1 + 0x30) <= -195.0) {
      *(undefined4 *)(param_1 + 0x30) = 0xc3430000;
      *(undefined1 *)(param_1 + 0x24) = 2;
      *(undefined1 *)(param_1 + 0x25) = 10;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      FUN_08804544(param_1,0x1003b);
    }
  }
  else if (*(float *)(param_1 + 0x30) <= -205.0) {
    *(undefined4 *)(param_1 + 0x30) = 0xc34d0000;
    *(undefined1 *)(param_1 + 0x24) = 2;
    *(undefined1 *)(param_1 + 0x25) = 10;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    FUN_08804544(param_1,0x1003b);
  }
  return;
}

