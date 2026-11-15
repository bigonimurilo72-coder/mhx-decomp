// FUN_088ef96c @ 088ef96c (size 628)

void FUN_088ef96c(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  
  bVar1 = *(byte *)(param_1 + 0x25);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      *(undefined1 *)(param_1 + 0x6c) = 1;
      *(undefined4 *)(param_1 + 0x70) = 0;
      *(undefined4 *)(param_1 + 0x74) = 0;
      *(undefined1 *)(param_1 + 0x25) = 1;
    }
    fVar6 = *(float *)(param_1 + 0x70) + 21.333334;
    *(float *)(param_1 + 0x70) = fVar6;
    *(float *)(param_1 + 0x74) = *(float *)(param_1 + 0x74) + 0.083333336;
    if ((255.0 < fVar6) || (1.0 < *(float *)(param_1 + 0x74))) {
      *(undefined4 *)(param_1 + 0x70) = 0x437f0000;
      *(undefined4 *)(param_1 + 0x74) = 0x3f800000;
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    }
  }
  else if ((2 < bVar1) && (bVar1 < 4)) {
    fVar6 = *(float *)(param_1 + 0x70) - 21.333334;
    *(float *)(param_1 + 0x70) = fVar6;
    *(float *)(param_1 + 0x74) = *(float *)(param_1 + 0x74) - 0.083333336;
    if (fVar6 < 0.0) {
      *(undefined4 *)(param_1 + 0x70) = 0;
    }
    else {
      if (0.0 <= *(float *)(param_1 + 0x74)) goto LAB_088efaac;
      *(undefined4 *)(param_1 + 0x70) = 0;
    }
    *(undefined4 *)(param_1 + 0x74) = 0;
    *(undefined1 *)(param_1 + 0x6c) = 0;
    *(undefined1 *)(param_1 + 0x24) = 3;
    *(undefined1 *)(param_1 + 0x25) = 0;
    return;
  }
LAB_088efaac:
  iVar2 = param_1 + 0xf0;
  FUN_089267d8(iVar2);
  *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(param_1 + 0x118) = 0x3f800000;
  FUN_08927bc8(iVar2,iVar2,(short)((int)(uint)*(ushort *)(*(int *)(param_1 + 0xa8) + 0x66) >> 4));
  iVar2 = FUN_08963d88(*(undefined4 *)(*(int *)(param_1 + 0xa8) + 0xc4),5);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(iVar2 + 0x30);
  iVar4 = *(int *)(param_1 + 0xd4);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(iVar2 + 0x34);
  iVar5 = 0;
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(iVar2 + 0x38);
  if (*(short *)(iVar4 + 0x68) != 0) {
    iVar2 = 0;
    do {
      fVar6 = *(float *)(param_1 + 0x70);
      if (fVar6 < 2.1474836e+09) {
        uVar3 = (uint)fVar6;
      }
      else {
        uVar3 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
      }
      iVar5 = iVar5 + 1;
      *(uint *)(*(int *)(iVar4 + 0x7c) + iVar2 + 0xa4) = uVar3 | 0x5d000000;
      iVar4 = *(int *)(param_1 + 0xd4);
      iVar2 = iVar2 + 0xf0;
    } while (iVar5 < (int)(uint)*(ushort *)(iVar4 + 0x68));
  }
  FUN_08807364(param_1);
  return;
}

