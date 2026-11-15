// FUN_088b9674 @ 088b9674 (size 140)

void FUN_088b9674(int param_1)

{
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    *(undefined4 *)(param_1 + 0x44) = 0x3f733333;
  }
  else {
    *(undefined4 *)(param_1 + 0x44) = 0xbf733333;
  }
  if (*(ushort *)(param_1 + 0x314) < 0x11) {
    FUN_088b9db0(param_1);
  }
  FUN_088b9c74(param_1,4);
  *(undefined1 *)(param_1 + 0x25) = 4;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

