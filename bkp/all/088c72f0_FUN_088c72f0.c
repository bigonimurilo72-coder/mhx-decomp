// FUN_088c72f0 @ 088c72f0 (size 152)

void FUN_088c72f0(int param_1)

{
  if (*(char *)(param_1 + 0x7a) == '\0') {
    *(undefined1 *)(param_1 + 0x26) = 10;
  }
  else {
    FUN_088c76cc(param_1);
    if (*(ushort *)(param_1 + 0x314) < 8) {
      FUN_088c76a8(param_1,1);
    }
    else {
      FUN_088c76a8(param_1,0);
    }
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0x41a00000;
  }
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined1 *)(param_1 + 0x25) = 0x10;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

