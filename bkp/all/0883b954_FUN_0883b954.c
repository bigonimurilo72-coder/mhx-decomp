// FUN_0883b954 @ 0883b954 (size 112)

void FUN_0883b954(int param_1)

{
  if (*(char *)(param_1 + 0xdb) != '\0') {
    *(undefined1 *)(param_1 + 0x26) = 5;
    if (*(char *)(param_1 + 0x27) == '\0') {
      FUN_0883fa20(param_1,0x4f);
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
    }
    else {
      FUN_0883fa20(param_1,0x4c);
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
    }
  }
  return;
}

