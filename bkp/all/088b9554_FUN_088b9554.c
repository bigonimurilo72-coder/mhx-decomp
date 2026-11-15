// FUN_088b9554 @ 088b9554 (size 148)

void FUN_088b9554(int param_1)

{
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    *(undefined4 *)(param_1 + 0x44) = 0x3f733333;
  }
  else {
    *(undefined4 *)(param_1 + 0x44) = 0xbf733333;
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  FUN_088b9c74(param_1,4);
  *(undefined1 *)(param_1 + 0x25) = 3;
  if (*(ushort *)(param_1 + 0x314) < 0x11) {
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x26) = 2;
  }
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

