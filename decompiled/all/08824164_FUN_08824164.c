// FUN_08824164 @ 08824164 (size 108)

void FUN_08824164(int param_1)

{
  if (*(char *)(param_1 + 4) == '\0') {
    *(undefined1 *)(param_1 + 0x2d) = 9;
    *(undefined1 *)(param_1 + 0x2e) = 10;
    *(undefined1 *)(param_1 + 0x2f) = 0xb;
    *(undefined1 *)(param_1 + 0x30) = 0xc;
    *(undefined1 *)(param_1 + 0x31) = 0xd;
    *(undefined1 *)(param_1 + 0x32) = 0xe;
    return;
  }
  *(undefined1 *)(param_1 + 0x2d) = 9;
  *(undefined1 *)(param_1 + 0x2e) = 0x1f;
  *(undefined1 *)(param_1 + 0x2f) = 0x21;
  *(undefined1 *)(param_1 + 0x30) = 0x20;
  *(undefined1 *)(param_1 + 0x31) = 0xf;
  *(undefined1 *)(param_1 + 0x32) = 0xf;
  return;
}

