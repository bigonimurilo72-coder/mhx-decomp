// FUN_0883ff84 @ 0883ff84 (size 264)

undefined4 FUN_0883ff84(int param_1,ushort param_2)

{
  if (*(char *)(param_1 + 0x24) == '\x01') {
    if (*(char *)(param_1 + 0x25) != '\x14') {
      FUN_0883fa20(param_1,0x1f);
      *(undefined1 *)(param_1 + 0x401) = 1;
      *(undefined1 *)(param_1 + 0x25) = 0x14;
      *(undefined1 *)(param_1 + 0x26) = 0;
      FUN_08804544(param_1,0x20003);
      return 1;
    }
    *(undefined1 *)(param_1 + 0xdb) = 0;
    *(undefined2 *)(param_1 + 0xdc) = *(undefined2 *)(*(int *)(param_1 + 0x378) + 0x100);
    FUN_08966c40(*(undefined4 *)(param_1 + 200),*(undefined2 *)(param_1 + 0xdc),0,0,0x40040);
    *(undefined1 *)(param_1 + 0x3a0) = 0;
    FUN_08966afc(*(undefined4 *)(param_1 + 200),0x100,0);
    if (*(ushort *)(param_1 + 0x314) <= (param_2 & 0xff)) {
      FUN_08840538(param_1);
      return 1;
    }
    *(ushort *)(param_1 + 0x314) = *(ushort *)(param_1 + 0x314) - (param_2 & 0xff);
  }
  return 0;
}

