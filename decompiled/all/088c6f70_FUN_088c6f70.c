// FUN_088c6f70 @ 088c6f70 (size 108)

void FUN_088c6f70(int param_1)

{
  if (*(ushort *)(param_1 + 0x314) < 8) {
    FUN_088c76a8(param_1,1);
  }
  else {
    FUN_088c76a8(param_1,0);
  }
  *(undefined1 *)(param_1 + 0x25) = 0xb;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 3;
  *(undefined4 *)(param_1 + 0x10) = 0x3f800000;
  return;
}

