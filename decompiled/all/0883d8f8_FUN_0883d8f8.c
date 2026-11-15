// FUN_0883d8f8 @ 0883d8f8 (size 88)

void FUN_0883d8f8(int param_1)

{
  if (*(char *)(param_1 + 0x26) == '\0') {
    *(undefined1 *)(param_1 + 0x26) = 1;
    FUN_0883fa20(param_1,0x18);
  }
  if (*(char *)(param_1 + 0xdb) != '\0') {
    *(undefined1 *)(param_1 + 0x402) = 1;
    *(undefined1 *)(param_1 + 0x25) = 0x18;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  return;
}

