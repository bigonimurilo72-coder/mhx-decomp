// FUN_088c6bd4 @ 088c6bd4 (size 144)

void FUN_088c6bd4(int param_1)

{
  if (*(short *)(param_1 + 0x66) == -0x4000) {
    *(undefined4 *)(param_1 + 0x44) = 0xc0066666;
  }
  else {
    *(undefined4 *)(param_1 + 0x44) = 0x40066666;
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  FUN_088c76a8(param_1,6);
  FUN_08804544(param_1,0x30090);
  *(undefined1 *)(param_1 + 0x25) = 8;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

