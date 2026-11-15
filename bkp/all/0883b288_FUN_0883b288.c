// FUN_0883b288 @ 0883b288 (size 156)

void FUN_0883b288(int param_1)

{
  if (*(char *)(param_1 + 0xdb) != '\0') {
    *(undefined1 *)(param_1 + 0x26) = 1;
    if (*(char *)(param_1 + 0x27) == '\0') {
      FUN_0883fa20(param_1,(&DAT_089af79a)[*(byte *)(param_1 + 0x3d6)] + '\x02');
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
    }
    else {
      FUN_0883fa20(param_1,(&DAT_089af797)[*(byte *)(param_1 + 0x3d6)] + '\x02');
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
    }
  }
  return;
}

