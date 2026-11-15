// FUN_088f01f4 @ 088f01f4 (size 820)

void FUN_088f01f4(int param_1)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  float fVar6;
  undefined4 uVar7;
  
  if (*(byte *)(param_1 + 0x26) == 0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0x42f00000;
    FUN_0883fec8(DAT_08a27a00,0x78);
    uVar5 = *(undefined4 *)(DAT_08a27a00 + 0x30);
    uVar7 = *(undefined4 *)(DAT_08a27a00 + 0x34);
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(DAT_08a27a00 + 0x2c);
    *(undefined4 *)(param_1 + 0x30) = uVar5;
    *(undefined4 *)(param_1 + 0x34) = uVar7;
    *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) + 10.0;
    FUN_089267d8(param_1 + 0xf0);
    FUN_08807c1c(param_1,0x98,param_1 + 0xf0);
    if (*(int *)(param_1 + 0x78) == 0) {
      cVar3 = *(char *)(param_1 + 0x26);
    }
    else if (*(int *)(param_1 + 0x7c) == *(int *)(*(int *)(param_1 + 0x78) + 8)) {
      FUN_0894e5c4();
      *(undefined4 *)(param_1 + 0x78) = 0;
      cVar3 = *(char *)(param_1 + 0x26);
    }
    else {
      cVar3 = *(char *)(param_1 + 0x26);
    }
    *(char *)(param_1 + 0x26) = cVar3 + '\x01';
  }
  else if (*(byte *)(param_1 + 0x26) < 2) {
    fVar6 = *(float *)(param_1 + 0x14) + DAT_089ef680;
    *(float *)(param_1 + 0x14) = fVar6;
    if (fVar6 < 2.1474836e+09) {
      uVar4 = (uint)fVar6;
    }
    else {
      uVar4 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
    }
    if (7 < uVar4) {
      FUN_08804544(param_1,0x10079);
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    uVar5 = *(undefined4 *)(DAT_08a27a00 + 0x30);
    uVar7 = *(undefined4 *)(DAT_08a27a00 + 0x34);
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(DAT_08a27a00 + 0x2c);
    *(undefined4 *)(param_1 + 0x30) = uVar5;
    *(undefined4 *)(param_1 + 0x34) = uVar7;
    *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) + 10.0;
    *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) - DAT_089ef680;
    iVar2 = FUN_08840844(DAT_08a27a00);
    if (iVar2 != 0) {
      fVar6 = *(float *)(param_1 + 0x10);
      if (fVar6 < 2.1474836e+09) {
        uVar4 = (uint)fVar6;
      }
      else {
        uVar4 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
      }
      if (uVar4 < 6) {
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        if (fVar6 < 2.1474836e+09) {
          iVar2 = (int)fVar6;
        }
        else {
          iVar2 = (int)(fVar6 - 2.1474836e+09) + -0x80000000;
        }
        fVar6 = (float)(iVar2 + -5);
        if (iVar2 + -5 < 0) {
          fVar6 = fVar6 + 4.2949673e+09;
        }
        *(float *)(param_1 + 0x10) = fVar6;
      }
    }
    if ((*(short *)(DAT_08a27a00 + 0x314) == 0) || (iVar2 = FUN_08840ac0(), iVar2 != 0)) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      fVar6 = *(float *)(param_1 + 0x10);
    }
    else {
      fVar6 = *(float *)(param_1 + 0x10);
    }
    if (fVar6 < 2.1474836e+09) {
      bVar1 = (int)fVar6 == 0;
    }
    else {
      bVar1 = (int)(fVar6 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      iVar2 = FUN_088407f8(DAT_08a27a00);
      if (iVar2 != 0) {
        FUN_08840230(DAT_08a27a00);
      }
      *(undefined1 *)(param_1 + 0x24) = 2;
    }
  }
  return;
}

