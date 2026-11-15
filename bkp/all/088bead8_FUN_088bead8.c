// FUN_088bead8 @ 088bead8 (size 160)

void FUN_088bead8(int param_1)

{
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    *(undefined4 *)(param_1 + 0x44) = 0x40499999;
  }
  else {
    *(undefined4 *)(param_1 + 0x44) = 0xc0499999;
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  FUN_088bfbc4(param_1,0xc);
  FUN_08804544(param_1,0x30090);
  FUN_08804544(param_1,0x300b6);
  *(undefined1 *)(param_1 + 0x25) = 10;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

