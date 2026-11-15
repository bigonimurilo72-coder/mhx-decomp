// FUN_088bec38 @ 088bec38 (size 152)

void FUN_088bec38(int param_1)

{
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    if (*(float *)(param_1 + 0x98) < 0.0) {
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x26) = 1;
    }
  }
  else if (0.0 < *(float *)(param_1 + 0x98)) {
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x26) = 1;
  }
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  FUN_088bfbc4(param_1,0x22);
  *(undefined1 *)(param_1 + 0x25) = 0xc;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

