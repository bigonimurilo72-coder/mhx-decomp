// FUN_088403f4 @ 088403f4 (size 44)

void FUN_088403f4(int param_1)

{
  if (*(short *)(param_1 + 0x314) != 0) {
    *(undefined1 *)(param_1 + 0x25) = 0x11;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x3d4) = 0;
    *(char *)(param_1 + 0x324) = *(char *)(param_1 + 0x324) + '<';
  }
  return;
}

