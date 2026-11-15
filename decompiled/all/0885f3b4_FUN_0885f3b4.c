// FUN_0885f3b4 @ 0885f3b4 (size 436)

void FUN_0885f3b4(int param_1)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  
  fVar3 = *(float *)(param_1 + 0x10) + DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar3;
  if (fVar3 < 2.1474836e+09) {
    uVar1 = (uint)fVar3;
  }
  else {
    uVar1 = (int)(fVar3 - 2.1474836e+09) + 0x80000000;
  }
  if (uVar1 < 0x16) {
    return;
  }
  *(undefined1 *)(param_1 + 0x25) = 1;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0x3fa66666;
  *(undefined4 *)(param_1 + 0x54) = 0xbe23d70a;
  iVar2 = *(int *)(param_1 + 0xac);
  if (iVar2 == 0) {
    fVar3 = *(float *)(param_1 + 0x2c);
  }
  else {
    if (*(int *)(iVar2 + 8) == *(int *)(param_1 + 0xa8)) {
      fVar3 = *(float *)(iVar2 + 0x2c) - *(float *)(DAT_08a27a00 + 0x2c);
      *(float *)(param_1 + 0x9c) = fVar3;
      goto LAB_0885f4a0;
    }
    fVar3 = *(float *)(param_1 + 0x2c);
  }
  fVar3 = fVar3 - *(float *)(DAT_08a27a00 + 0x2c);
  *(float *)(param_1 + 0x9c) = fVar3;
LAB_0885f4a0:
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    if (fVar3 < -60.0) {
      *(undefined4 *)(param_1 + 0x9c) = 0xc2700000;
      fVar3 = -60.0;
    }
    if (-10.0 < fVar3) {
      *(undefined4 *)(param_1 + 0x9c) = 0xc1200000;
      fVar3 = 0.5;
    }
    else {
      fVar3 = fVar3 * -0.05;
    }
    *(float *)(param_1 + 0x44) = fVar3;
  }
  else {
    if (60.0 < fVar3) {
      *(undefined4 *)(param_1 + 0x9c) = 0x42700000;
      fVar3 = 60.0;
    }
    if (fVar3 < 10.0) {
      *(undefined4 *)(param_1 + 0x9c) = 0x41200000;
      fVar3 = -0.5;
    }
    else {
      fVar3 = fVar3 * -0.05;
    }
    *(float *)(param_1 + 0x44) = fVar3;
  }
  *(undefined4 *)(param_1 + 0xac) = 0;
  FUN_0880786c(param_1,0);
  FUN_08804544(param_1,0x1001b);
  return;
}

