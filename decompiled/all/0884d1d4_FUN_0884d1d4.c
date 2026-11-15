// FUN_0884d1d4 @ 0884d1d4 (size 64)

void FUN_0884d1d4(int param_1)

{
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(char *)(param_1 + 0x70) = *(char *)(param_1 + 0x70) + '\x01';
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (3 < *(byte *)(param_1 + 0x70)) {
    *(undefined1 *)(param_1 + 0x25) = 1;
    return;
  }
  *(undefined2 *)(param_1 + 0x314) = 1;
  return;
}

