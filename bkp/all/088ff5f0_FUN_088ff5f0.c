// FUN_088ff5f0 @ 088ff5f0 (size 884)

void FUN_088ff5f0(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  float fVar3;
  
  uVar2 = *(uint *)(param_1 + 0x80);
  if (uVar2 < 6) {
    if (uVar2 == 1) {
      fVar3 = *(float *)(param_1 + 0x10);
      if (fVar3 < 2.1474836e+09) {
        uVar2 = (uint)fVar3;
      }
      else {
        uVar2 = (int)(fVar3 - 2.1474836e+09) + 0x80000000;
      }
      *(float *)(param_1 + 0x10) = fVar3 + DAT_089ef680;
      if (0x16 < uVar2) {
        *(undefined4 *)(param_1 + 0x8c) = 0;
        *(undefined4 *)(param_1 + 0x54) = 0xbd4ccccd;
        FUN_088fff40(param_1);
        *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
      }
    }
    else if (uVar2 == 2) {
      fVar3 = *(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x54) * DAT_089ef680;
      *(float *)(param_1 + 0x8c) = fVar3;
      fVar3 = *(float *)(param_1 + 0x30) + fVar3 * DAT_089ef680;
      *(float *)(param_1 + 0x30) = fVar3;
      if (fVar3 < 335.0) {
        *(undefined4 *)(param_1 + 0x8c) = 0x3f800000;
        *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
        DAT_08a27910 = 0;
        DAT_08a27914 = 0x40400000;
        DAT_08a27918 = 0x40800000;
        FUN_0894cf58(0xb4,param_1 + 0x2c);
        FUN_08804544(param_1,0x1003b);
        FUN_08804544(param_1,0x1002d);
        FUN_08804544(param_1,0x20047);
      }
    }
    else if (uVar2 == 3) {
      fVar3 = *(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x54) * DAT_089ef680;
      *(float *)(param_1 + 0x8c) = fVar3;
      fVar3 = *(float *)(param_1 + 0x30) + fVar3 * DAT_089ef680;
      *(float *)(param_1 + 0x30) = fVar3;
      if (fVar3 < 335.0) {
        FUN_08804544(param_1,0x1003b);
        *(undefined4 *)(param_1 + 0x8c) = 0x3f4ccccd;
        *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
      }
    }
    else if (uVar2 == 4) {
      fVar3 = *(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x54) * DAT_089ef680;
      *(float *)(param_1 + 0x8c) = fVar3;
      fVar3 = *(float *)(param_1 + 0x30) + fVar3 * DAT_089ef680;
      *(float *)(param_1 + 0x30) = fVar3;
      if (fVar3 < 335.0) {
        FUN_08804544(param_1,0x1003b);
        *(undefined4 *)(param_1 + 0x8c) = 0x3ecccccd;
        *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
      }
    }
    else if (uVar2 == 5) {
      fVar3 = *(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x54) * DAT_089ef680;
      *(float *)(param_1 + 0x8c) = fVar3;
      fVar3 = *(float *)(param_1 + 0x30) + fVar3 * DAT_089ef680;
      *(float *)(param_1 + 0x30) = fVar3;
      if (fVar3 < 335.0) {
        *(undefined1 *)(param_1 + 0x27) = 2;
        *(undefined4 *)(param_1 + 0x8c) = 0;
        *(undefined4 *)(param_1 + 0x80) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 *)(param_1 + 0x30) = 0x43a78000;
        *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x26) = 1;
        FUN_088fff40(param_1);
        FUN_08804544(param_1,0x10023);
        uVar1 = 6;
        if (DAT_08a27852 == '\0') {
          uVar1 = 4;
        }
        *(undefined2 *)(param_1 + 0x316) = uVar1;
      }
    }
    else {
      *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x26) = 0;
      *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
      uVar1 = 0xe;
      if (DAT_08a27852 == '\0') {
        uVar1 = 10;
      }
      *(undefined2 *)(param_1 + 0x316) = uVar1;
    }
  }
  return;
}

