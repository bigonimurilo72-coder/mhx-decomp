// FUN_088c69d0 @ 088c69d0 (size 196)

void FUN_088c69d0(int param_1)

{
  if (*(short *)(param_1 + 0x66) == -0x4000) {
    *(undefined4 *)(param_1 + 0x44) = 0xbf91745d;
  }
  else {
    *(undefined4 *)(param_1 + 0x44) = 0x3f91745d;
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0x40533333;
  *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
  FUN_0894dd34(0x54,param_1 + 0x2c,*(short *)(param_1 + 0x66));
  FUN_088c76a8(param_1,0xd);
  FUN_08804544(param_1,0x3008c);
  FUN_08804544(param_1,0x300a0);
  *(undefined1 *)(param_1 + 0x25) = 6;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

