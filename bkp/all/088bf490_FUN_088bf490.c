// FUN_088bf490 @ 088bf490 (size 92)

void FUN_088bf490(int param_1)

{
  if (*(ushort *)(param_1 + 0x314) < 8) {
    FUN_088bfbc4(param_1,1);
  }
  else {
    FUN_088bfbc4(param_1,0);
  }
  *(undefined1 *)(param_1 + 0x25) = 0x12;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

