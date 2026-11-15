// FUN_0883d114 @ 0883d114 (size 268)

void FUN_0883d114(int param_1)

{
  uint uVar1;
  float fVar2;
  
  if (*(char *)(param_1 + 0x26) == '\0') {
    *(undefined1 *)(param_1 + 0x26) = 1;
    *(undefined4 *)(param_1 + 0x3b0) = 0;
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) + 1.0;
    }
    else {
      *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) - 1.0;
    }
    FUN_0883fa20(param_1,2);
  }
  fVar2 = *(float *)(param_1 + 0x3b0) + DAT_089ef680;
  *(float *)(param_1 + 0x3b0) = fVar2;
  if (fVar2 < 2.1474836e+09) {
    uVar1 = (uint)fVar2;
  }
  else {
    uVar1 = (int)(fVar2 - 2.1474836e+09) + 0x80000000;
  }
  if (5 < uVar1) {
    *(undefined1 *)(param_1 + 0x25) = 3;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  if (*(char *)(param_1 + 0x39d) == '\0') {
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  FUN_0883e6e0(param_1);
  FUN_0883e6b8(param_1);
  return;
}

