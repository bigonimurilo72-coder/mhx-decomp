// FUN_088c7280 @ 088c7280 (size 108)

void FUN_088c7280(int param_1)

{
  *(undefined1 *)(param_1 + 0x7f) = 1;
  FUN_088c7a8c(param_1);
  if (*(ushort *)(param_1 + 0x314) < 8) {
    FUN_088c76a8(param_1,1);
  }
  else {
    FUN_088c76a8(param_1,0);
  }
  *(undefined1 *)(param_1 + 0x25) = 0xf;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

