// FUN_0883d46c @ 0883d46c (size 176)

void FUN_0883d46c(int param_1)

{
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x388);
  *(undefined1 *)(param_1 + 0x39f) = 1;
  if (*(char *)(param_1 + 0x26) == '\0') {
    *(undefined1 *)(param_1 + 0x26) = 1;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x38c);
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0xbf4ccccd;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
    FUN_0883fa20(param_1,0xf);
  }
  if (*(char *)(param_1 + 0xdb) != '\0') {
    *(undefined1 *)(param_1 + 0x25) = 10;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x3d4) = 2;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  }
  return;
}

