// FUN_088bf3c0 @ 088bf3c0 (size 108)

void FUN_088bf3c0(int param_1)

{
  if (*(ushort *)(param_1 + 0x314) < 8) {
    FUN_088bfbc4(param_1,1);
  }
  else {
    FUN_088bfbc4(param_1,0);
  }
  *(undefined1 *)(param_1 + 0x25) = 0x10;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 3;
  *(undefined4 *)(param_1 + 0x10) = 0x3f800000;
  return;
}

