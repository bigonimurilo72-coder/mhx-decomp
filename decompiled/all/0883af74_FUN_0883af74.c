// FUN_0883af74 @ 0883af74 (size 136)

void FUN_0883af74(int param_1)

{
  *(undefined1 *)(param_1 + 0x26) = 4;
  *(undefined1 *)(param_1 + 0x70) = 0;
  if (*(char *)(param_1 + 0x27) == '\0') {
    FUN_0883fa20(param_1,(&DAT_089af79a)[*(byte *)(param_1 + 0x3d6)]);
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  }
  else {
    FUN_0883fa20(param_1,(&DAT_089af797)[*(byte *)(param_1 + 0x3d6)]);
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
  }
  return;
}

