// FUN_0880b4b4 @ 0880b4b4 (size 368)

void FUN_0880b4b4(int param_1)

{
  uint uVar1;
  
  uVar1 = ((int)*(short *)(param_1 + 0x324) & 0x180U) >> 7;
  if (uVar1 == 0) {
    *(undefined4 *)(param_1 + 0x338) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x33c) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x340) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x35c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x360) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x364) = *(undefined4 *)(param_1 + 0x34);
    *(float *)(param_1 + 0x360) = *(float *)(param_1 + 0x360) + *(float *)(param_1 + 0x354) * 0.5;
    return;
  }
  if (uVar1 < 2) {
    *(undefined4 *)(param_1 + 0x338) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x33c) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x340) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x35c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x360) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x364) = *(undefined4 *)(param_1 + 0x34);
    return;
  }
  if (uVar1 < 3) {
    *(undefined4 *)(param_1 + 0x338) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x33c) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x340) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x35c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x360) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x364) = *(undefined4 *)(param_1 + 0x34);
    *(float *)(param_1 + 0x360) = *(float *)(param_1 + 0x360) + *(float *)(param_1 + 0x354) * 0.5;
  }
  return;
}

