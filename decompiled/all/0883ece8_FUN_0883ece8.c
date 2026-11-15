// FUN_0883ece8 @ 0883ece8 (size 52)

void FUN_0883ece8(int param_1)

{
  *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
  if (*(char *)(param_1 + 0x39f) != '\0') {
    *(undefined2 *)(param_1 + 0x62) = 0x8000;
  }
  if (*(char *)(param_1 + 0x25) == '\x14') {
    *(undefined2 *)(param_1 + 0x62) = 0x4000;
  }
  return;
}

