// FUN_088c720c @ 088c720c (size 112)

void FUN_088c720c(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0x41a00000;
  FUN_088c7728(param_1);
  if (*(ushort *)(param_1 + 0x314) < 8) {
    FUN_088c76a8(param_1,1);
  }
  else {
    FUN_088c76a8(param_1,0);
  }
  *(undefined1 *)(param_1 + 0x25) = 0xe;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

