// FUN_0883db2c @ 0883db2c (size 108)

void FUN_0883db2c(int param_1)

{
  if (*(char *)(param_1 + 0x25) == '\x01') {
    if (*(char *)(param_1 + 0x407) != '\0') {
      *(undefined1 *)(param_1 + 0x27) = 2;
      *(undefined4 *)(param_1 + 0x10) = 0x41a00000;
      return;
    }
    *(undefined1 *)(param_1 + 0x27) = 2;
    *(undefined4 *)(param_1 + 0x10) = 0x43b40000;
    FUN_08916494(&DAT_089f22e0,2);
  }
  return;
}

