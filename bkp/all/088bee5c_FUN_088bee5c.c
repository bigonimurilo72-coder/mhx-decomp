// FUN_088bee5c @ 088bee5c (size 196)

void FUN_088bee5c(int param_1)

{
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    *(undefined4 *)(param_1 + 0x44) = 0x3f733333;
  }
  else {
    *(undefined4 *)(param_1 + 0x44) = 0xbf733333;
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0x40533333;
  *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
  FUN_088bfbc4(param_1,0x16);
  FUN_08804544(param_1,0x3008c);
  FUN_08804544(param_1,0x300b4);
  FUN_0894dd34(0x56,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
  *(undefined1 *)(param_1 + 0x25) = 0xd;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

