// FUN_0883aeec @ 0883aeec (size 136)

void FUN_0883aeec(int param_1)

{
  *(undefined1 *)(param_1 + 0x26) = 2;
  if (*(char *)(param_1 + 0x27) == '\0') {
    FUN_0883fa20(param_1,(&DAT_089af79a)[*(byte *)(param_1 + 0x3d6)]);
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  }
  else {
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
    FUN_0883fa20(param_1,(&DAT_089af797)[*(byte *)(param_1 + 0x3d6)]);
  }
  return;
}

