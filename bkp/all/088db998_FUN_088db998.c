// FUN_088db998 @ 088db998 (size 1432)

void FUN_088db998(int param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  cVar1 = *(char *)(param_1 + 0x25);
  fVar7 = *(float *)(param_1 + 0x10) + DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar7;
  if (cVar1 == '\0') {
    fVar9 = *(float *)(param_1 + 0x90) + DAT_089ef680 * 4.0;
    *(float *)(param_1 + 0x90) = fVar9;
    if (128.0 <= fVar9) {
      *(undefined4 *)(param_1 + 0x90) = 0x43000000;
    }
    if (fVar7 < 2.1474836e+09) {
      uVar4 = (uint)fVar7;
    }
    else {
      uVar4 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
    }
    if (0x46 < uVar4) {
      *(undefined1 *)(param_1 + 0x25) = 1;
      FUN_08804544(param_1,0x10033);
    }
  }
  else if (cVar1 == '\x01') {
    fVar7 = *(float *)(param_1 + 0x90) + DAT_089ef680 * 8.0;
    *(float *)(param_1 + 0x90) = fVar7;
    if (255.0 <= fVar7) {
      *(undefined4 *)(param_1 + 0x90) = 0x437f0000;
    }
    fVar7 = *(float *)(param_1 + 0x94) + DAT_089ef680 * 0.05;
    *(float *)(param_1 + 0x94) = fVar7;
    if (1.0 < fVar7) {
      *(undefined4 *)(param_1 + 0x94) = 0x3f800000;
      *(undefined1 *)(param_1 + 0x25) = 2;
    }
  }
  else if (cVar1 == '\x02') {
    fVar9 = *(float *)(*(int *)(param_1 + 0x70) + 0x2c) - 20.0;
    bVar2 = false;
    if (*(float *)(DAT_08a27a00 + 0x2c) < fVar9) {
      if (fVar7 < 2.1474836e+09) {
        iVar3 = (int)fVar7;
      }
      else {
        iVar3 = (int)(fVar7 - 2.1474836e+09) + -0x80000000;
      }
      fVar8 = (float)iVar3;
      if (iVar3 < 0) {
        fVar8 = fVar8 + 4.2949673e+09;
      }
      if ((fVar8 < 80.0) || (180.0 < fVar8)) {
        fVar8 = 0.5;
      }
      else if (fVar8 < 130.0) {
        fVar8 = (130.0 - fVar8) * 0.004 + 0.3;
      }
      else {
        fVar8 = 0.5 - (180.0 - fVar8) * 0.004;
      }
      if (*(float *)(DAT_08a27a00 + 0x30) - *(float *)(*(int *)(param_1 + 0x70) + 0x30) <
          fVar8 * (*(float *)(DAT_08a27a00 + 0x2c) - fVar9) + 30.0) {
        bVar2 = true;
      }
    }
    if (bVar2) {
      *(undefined1 *)(param_1 + 0x25) = 3;
      *(undefined4 *)(param_1 + 0x14) = 0x42200000;
      *(undefined1 *)(param_1 + 0x26) = 1;
    }
    else {
      if (fVar7 < 2.1474836e+09) {
        uVar4 = (uint)fVar7;
      }
      else {
        uVar4 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
      }
      if (0xbe < uVar4) {
        *(undefined1 *)(param_1 + 0x25) = 4;
        *(undefined1 *)(param_1 + 0x26) = 0;
      }
    }
  }
  else if (cVar1 == '\x03') {
    fVar9 = *(float *)(param_1 + 0x14) - DAT_089ef680;
    *(float *)(param_1 + 0x14) = fVar9;
    if (fVar9 < 2.1474836e+09) {
      bVar2 = (int)fVar9 == 0;
    }
    else {
      bVar2 = (int)(fVar9 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar2) {
      *(undefined1 *)(param_1 + 0x25) = 4;
    }
    if (fVar7 < 2.1474836e+09) {
      uVar4 = (uint)fVar7;
    }
    else {
      uVar4 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
    }
    if (0xbe < uVar4) {
      *(undefined1 *)(param_1 + 0x25) = 4;
    }
  }
  else {
    fVar7 = *(float *)(param_1 + 0x90) - DAT_089ef680 * 16.0;
    *(float *)(param_1 + 0x90) = fVar7;
    if (fVar7 <= 0.0) {
      *(undefined4 *)(param_1 + 0x90) = 0;
    }
    fVar7 = *(float *)(param_1 + 0x94) - DAT_089ef680 * 0.05;
    *(float *)(param_1 + 0x94) = fVar7;
    if (fVar7 <= 0.0) {
      *(undefined4 *)(param_1 + 0x94) = 0;
      *(undefined4 *)(param_1 + 0x90) = 0;
    }
    if (*(float *)(param_1 + 0x90) == 0.0) {
      cVar1 = *(char *)(param_1 + 0x26);
    }
    else {
      if (*(float *)(param_1 + 0x94) != 0.0) goto LAB_088dbe24;
      cVar1 = *(char *)(param_1 + 0x26);
    }
    if (cVar1 == '\0') {
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
    else {
      *(undefined1 *)(*(int *)(param_1 + 0x70) + 0xaf) = 1;
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
LAB_088dbe24:
  iVar6 = param_1 + 0xf0;
  FUN_089267d8(iVar6);
  *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_1 + 0x94);
  *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_1 + 0x94);
  *(undefined4 *)(param_1 + 0x118) = 0x3f800000;
  iVar3 = FUN_08963d88(*(undefined4 *)(*(int *)(param_1 + 0x70) + 0xc4),3);
  FUN_089266d4(iVar6,iVar3,iVar6);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar3 + 0x30);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar3 + 0x34);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar3 + 0x38);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  iVar3 = *(int *)(param_1 + 0xd4);
  uVar4 = 0;
  iVar6 = 0;
  if (*(short *)(iVar3 + 0x68) != 0) {
    do {
      fVar7 = *(float *)(param_1 + 0x90);
      if (fVar7 < 2.1474836e+09) {
        uVar5 = (uint)fVar7;
      }
      else {
        uVar5 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
      }
      uVar4 = uVar4 + 1;
      *(uint *)(*(int *)(iVar3 + 0x7c) + iVar6 + 0xa4) = uVar5 | 0x5d000000;
      iVar3 = *(int *)(param_1 + 0xd4);
      iVar6 = iVar6 + 0xf0;
    } while (uVar4 < *(ushort *)(iVar3 + 0x68));
  }
  FUN_08807364(param_1);
  return;
}

