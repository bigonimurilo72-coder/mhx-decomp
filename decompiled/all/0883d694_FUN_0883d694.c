// FUN_0883d694 @ 0883d694 (size 112)

void FUN_0883d694(int param_1)

{
  float fVar1;
  
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  FUN_088408b8();
  if ((*(char *)(param_1 + 0x69) == '\x01') &&
     (fVar1 = *(float *)(param_1 + 0x330) - 0.016666668, *(float *)(param_1 + 0x330) = fVar1,
     fVar1 < 0.0)) {
    *(undefined4 *)(param_1 + 0x330) = 0;
  }
  return;
}

