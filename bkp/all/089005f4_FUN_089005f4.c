// FUN_089005f4 @ 089005f4 (size 652)

void FUN_089005f4(int param_1)

{
  undefined2 uVar1;
  short sVar2;
  uint uVar3;
  float fVar4;
  
  if (*(byte *)(param_1 + 0x26) != 0) {
    if (1 < *(byte *)(param_1 + 0x26)) {
      sVar2 = *(short *)(param_1 + 0xdc);
      goto LAB_089007f0;
    }
    FUN_08804000(param_1);
    fVar4 = *(float *)(param_1 + 0x74);
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      if (fVar4 < *(float *)(param_1 + 0x2c)) {
        sVar2 = *(short *)(param_1 + 0xdc);
        goto LAB_089007f0;
      }
      *(float *)(param_1 + 0x2c) = fVar4;
      if (*(int *)(param_1 + 0x84) == 0) {
        *(undefined4 *)(param_1 + 0x70) = 1;
      }
      else {
        *(undefined1 *)(param_1 + 0x25) = 2;
      }
      *(undefined1 *)(param_1 + 0x26) = 0;
      uVar1 = 10;
      *(float *)(param_1 + 0x2e0) = *(float *)(param_1 + 0x2e0) - 10.0;
      if (DAT_08a27852 == '\0') {
        uVar1 = 6;
      }
      *(undefined2 *)(param_1 + 0x316) = uVar1;
      FUN_0880701c(param_1,0,1,0x10);
      if (*(int *)(param_1 + 0x7c) != 0) {
        DAT_08a27914 = 0;
        DAT_08a27910 = 0x40a00000;
        DAT_08a27918 = 0x41000000;
        FUN_08804544(param_1,0x20047);
        *(undefined4 *)(param_1 + 0x7c) = 0;
        FUN_08840388(DAT_08a27a00);
        FUN_08804544(param_1,0x1003b);
        sVar2 = *(short *)(param_1 + 0xdc);
        goto LAB_089007f0;
      }
    }
    else {
      if (*(float *)(param_1 + 0x2c) < fVar4) {
        sVar2 = *(short *)(param_1 + 0xdc);
        goto LAB_089007f0;
      }
      *(float *)(param_1 + 0x2c) = fVar4;
      if (*(int *)(param_1 + 0x84) == 0) {
        *(undefined4 *)(param_1 + 0x70) = 1;
      }
      else {
        *(undefined1 *)(param_1 + 0x25) = 2;
      }
      *(undefined1 *)(param_1 + 0x26) = 0;
      uVar1 = 10;
      *(float *)(param_1 + 0x2e0) = *(float *)(param_1 + 0x2e0) + 10.0;
      if (DAT_08a27852 == '\0') {
        uVar1 = 6;
      }
      *(undefined2 *)(param_1 + 0x316) = uVar1;
      FUN_0880701c(param_1,0,1,0x10);
      if (*(int *)(param_1 + 0x7c) != 0) {
        DAT_08a27914 = 0;
        DAT_08a27910 = 0x40a00000;
        DAT_08a27918 = 0x41000000;
        FUN_08804544(param_1,0x20047);
        *(undefined4 *)(param_1 + 0x7c) = 0;
        FUN_08840388(DAT_08a27a00);
        FUN_08804544(param_1,0x1003b);
      }
    }
  }
  sVar2 = *(short *)(param_1 + 0xdc);
LAB_089007f0:
  if ((sVar2 == 0xe) || (sVar2 == 0xf)) {
    fVar4 = *(float *)(param_1 + 0x10);
    if (fVar4 < 2.1474836e+09) {
      uVar3 = (uint)fVar4;
    }
    else {
      uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    *(float *)(param_1 + 0x10) = fVar4 + DAT_089ef680;
    if (0x17 < uVar3) {
      FUN_08804544(param_1,0x3001b);
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  return;
}

