// FUN_08846fc8 @ 08846fc8 (size 96)

void FUN_08846fc8(int param_1)

{
  *(char *)(DAT_08a27a00 + 0x353) = *(char *)(DAT_08a27a00 + 0x353) + -1;
  if (*(char *)(DAT_08a27a00 + 0x325) == '\x01') {
    *(undefined1 *)(DAT_08a27a00 + 0x325) = 0;
  }
  if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}

