// FUN_088bf20c @ 088bf20c (size 96)

void FUN_088bf20c(int param_1)

{
  FUN_088bffa0();
  if (*(ushort *)(param_1 + 0x314) < 8) {
    FUN_088bfbc4(param_1,1);
  }
  else {
    FUN_088bfbc4(param_1,0);
  }
  *(undefined1 *)(param_1 + 0x25) = 0xf;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

