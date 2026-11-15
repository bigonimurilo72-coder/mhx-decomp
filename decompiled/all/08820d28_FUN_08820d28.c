// FUN_08820d28 @ 08820d28 (size 72)

undefined4 FUN_08820d28(int param_1)

{
  if (*(char *)(param_1 + 0x10) == '\x03') {
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 8;
    *(undefined1 *)(param_1 + 0x10) = 9;
    *(undefined1 *)(param_1 + 0x14) = 0;
    return 1;
  }
  if (*(char *)(param_1 + 0x10) == '\n') {
    *(undefined1 *)(param_1 + 0x14) = 1;
    return 1;
  }
  return 0;
}

