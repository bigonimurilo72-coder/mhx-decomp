// FUN_088f1cc0 @ 088f1cc0 (size 788)

void FUN_088f1cc0(int param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  float fVar7;
  
  bVar1 = *(byte *)(param_1 + 0x25);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      *(undefined1 *)(param_1 + 0x6c) = 1;
      *(undefined4 *)(param_1 + 0x70) = 0;
      *(undefined4 *)(param_1 + 0x74) = 0;
      *(undefined1 *)(param_1 + 0x31d) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0x40c00000;
      *(undefined1 *)(param_1 + 0x25) = 1;
    }
    fVar7 = *(float *)(param_1 + 0x70) + 64.0;
    *(float *)(param_1 + 0x70) = fVar7;
    *(float *)(param_1 + 0x74) = *(float *)(param_1 + 0x74) + 0.25;
    if ((255.0 < fVar7) || (1.0 < *(float *)(param_1 + 0x74))) {
      *(undefined4 *)(param_1 + 0x70) = 0x437f0000;
      *(undefined4 *)(param_1 + 0x74) = 0x3f800000;
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    }
  }
  else if (bVar1 < 3) {
    fVar7 = *(float *)(param_1 + 0x10);
    if (fVar7 < 2.1474836e+09) {
      iVar3 = (int)fVar7;
    }
    else {
      iVar3 = (int)(fVar7 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar3 != 0) {
      fVar7 = fVar7 - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar7;
    }
    if (fVar7 < 2.1474836e+09) {
      bVar2 = (int)fVar7 == 0;
    }
    else {
      bVar2 = (int)(fVar7 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar2) {
      *(undefined1 *)(param_1 + 0x31d) = 0;
      *(byte *)(param_1 + 0x25) = bVar1 + 1;
    }
  }
  else if (bVar1 < 4) {
    fVar7 = *(float *)(param_1 + 0x70) - 8.533334;
    *(float *)(param_1 + 0x70) = fVar7;
    *(float *)(param_1 + 0x74) = *(float *)(param_1 + 0x74) - 0.033333335;
    if (fVar7 < 0.0) {
      *(undefined4 *)(param_1 + 0x70) = 0;
    }
    else {
      if (0.0 <= *(float *)(param_1 + 0x74)) goto LAB_088f1ea4;
      *(undefined4 *)(param_1 + 0x70) = 0;
    }
    *(undefined4 *)(param_1 + 0x74) = 0;
    *(undefined1 *)(param_1 + 0x6c) = 0;
    *(undefined1 *)(param_1 + 0x24) = 3;
    *(undefined1 *)(param_1 + 0x25) = 0;
    return;
  }
LAB_088f1ea4:
  iVar3 = param_1 + 0xf0;
  FUN_089267d8(iVar3);
  *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(param_1 + 0x118) = 0x3f800000;
  FUN_08927bc8(iVar3,iVar3,(short)((int)(uint)*(ushort *)(param_1 + 0x66) >> 4));
  iVar3 = FUN_08963d88(*(undefined4 *)(*(int *)(param_1 + 0xa8) + 0xc4),0x14);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(iVar3 + 0x30);
  iVar5 = *(int *)(param_1 + 0xd4);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(iVar3 + 0x34);
  iVar4 = 0;
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(iVar3 + 0x38);
  if (*(short *)(iVar5 + 0x68) != 0) {
    iVar3 = 0;
    do {
      fVar7 = *(float *)(param_1 + 0x70);
      if (fVar7 < 2.1474836e+09) {
        uVar6 = (uint)fVar7;
      }
      else {
        uVar6 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
      }
      iVar4 = iVar4 + 1;
      *(uint *)(*(int *)(iVar5 + 0x7c) + iVar3 + 0xa4) = uVar6 | 0x5d000000;
      iVar5 = *(int *)(param_1 + 0xd4);
      iVar3 = iVar3 + 0xf0;
    } while (iVar4 < (int)(uint)*(ushort *)(iVar5 + 0x68));
  }
  FUN_08807364(param_1);
  return;
}

