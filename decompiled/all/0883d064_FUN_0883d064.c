// FUN_0883d064 @ 0883d064 (size 176)

void FUN_0883d064(int param_1)

{
  if (*(char *)(param_1 + 0x26) == '\0') {
    *(undefined1 *)(param_1 + 0x26) = 1;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined1 *)(param_1 + 0x3a4) = 0;
    *(undefined1 *)(param_1 + 0x3d4) = 1;
    FUN_0883f870(param_1);
  }
  if (*(char *)(param_1 + 0x39d) != '\0') {
    *(undefined1 *)(param_1 + 0x25) = 2;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  if ((*(byte *)(param_1 + 0x35e) < 9) && (8 < *(ushort *)(param_1 + 0x314))) {
    FUN_0883f870(param_1);
  }
  FUN_0883e6e0(param_1);
  FUN_0883e6b8(param_1);
  return;
}

