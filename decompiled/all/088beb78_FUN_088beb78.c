// FUN_088beb78 @ 088beb78 (size 192)

void FUN_088beb78(int param_1)

{
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    *(undefined4 *)(param_1 + 0x44) = 0x4012e148;
  }
  else {
    *(undefined4 *)(param_1 + 0x44) = 0xc012e148;
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0x40800000;
  *(undefined4 *)(param_1 + 0x54) = 0xbe064b8c;
  FUN_088bfbc4(param_1,0x16);
  FUN_08804544(param_1,0x3008d);
  FUN_08804544(param_1,0x300b5);
  FUN_0894dd34(0x56,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
  *(undefined1 *)(param_1 + 0x25) = 0xb;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

