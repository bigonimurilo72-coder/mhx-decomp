// FUN_08942784 @ 08942784 (size 296)

void FUN_08942784(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  
  if (*(char *)(param_1 + 0x76) == '\x01') {
    if (*(short *)(DAT_08a27a00 + 0x314) != 0) {
      uVar1 = FUN_08840938();
      uVar2 = FUN_08840930(DAT_08a27a00);
      if ((uVar1 & 0x20) != 0) {
        *(undefined1 *)(param_1 + 0x70) = 1;
        *(undefined4 *)(param_1 + 0x98) = 0x3f800000;
        *(undefined2 *)(param_1 + 0x80) = 0x4000;
      }
      if ((uVar1 & 0x80) != 0) {
        *(undefined1 *)(param_1 + 0x70) = 1;
        *(undefined4 *)(param_1 + 0x98) = 0xbf800000;
        *(undefined2 *)(param_1 + 0x80) = 0xc000;
      }
      if ((uVar1 & 0x4000) != 0) {
        *(undefined1 *)(param_1 + 0x7b) = 1;
      }
      if ((uVar2 & 0x4000) != 0) {
        *(undefined1 *)(param_1 + 0x7a) = 1;
      }
      if ((uVar2 & 0x8000) != 0) {
        *(undefined1 *)(param_1 + 0x73) = 1;
      }
      FUN_089428ac(param_1);
      if ((((uVar1 & 0x10) != 0) && ((uVar2 & 0x4000) != 0)) &&
         (FUN_089405bc(param_1), *(short *)(param_1 + 0x314) != 0)) {
        *(undefined1 *)(param_1 + 0x25) = 2;
        *(undefined1 *)(param_1 + 0x26) = 0;
        *(undefined1 *)(param_1 + 0x27) = 0;
      }
    }
  }
  return;
}

