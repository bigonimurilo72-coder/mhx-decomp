// FUN_088db0e0 @ 088db0e0 (size 692)

void FUN_088db0e0(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  float fVar7;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  bVar1 = *(byte *)(param_1 + 0x6b);
  *(undefined1 *)(param_1 + 0x69) = 0x92;
  iVar4 = param_1 + 0xf0;
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      *(undefined1 *)(param_1 + 0x6a) = 4;
    }
    else {
      *(undefined1 *)(param_1 + 0x6a) = 5;
    }
  }
  else if (bVar1 < 3) {
    *(undefined1 *)(param_1 + 0x6a) = 6;
  }
  else if (bVar1 < 4) {
    *(undefined1 *)(param_1 + 0x6a) = 7;
  }
  FUN_08806b68(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  if (*(byte *)(param_1 + 0x6b) < 2) {
    *(undefined4 *)(param_1 + 0x98) = 10;
    *(undefined4 *)(param_1 + 0x9c) = 0xb4;
    *(undefined4 *)(param_1 + 0xa4) = 0x3c888889;
    *(undefined4 *)(param_1 + 0xa0) = 0x41000000;
    *(undefined4 *)(param_1 + 0xa8) = 0x40800000;
    *(undefined4 *)(param_1 + 0xac) = 0x3c888889;
  }
  else {
    *(undefined4 *)(param_1 + 0x98) = 10;
    *(undefined4 *)(param_1 + 0x9c) = 0xd2;
    *(undefined4 *)(param_1 + 0xa0) = 0x40800000;
    *(undefined4 *)(param_1 + 0xa4) = 0x3c888889;
    *(undefined4 *)(param_1 + 0xa8) = 0x41100000;
    *(undefined4 *)(param_1 + 0xac) = 0x3d088889;
  }
  FUN_089267d8(iVar4);
  if (*(byte *)(param_1 + 0x6b) < 2) {
    uVar6 = *(undefined4 *)(param_1 + 0x94);
    *(undefined4 *)(param_1 + 0xf0) = uVar6;
    *(undefined4 *)(param_1 + 0x104) = uVar6;
    *(undefined4 *)(param_1 + 0x118) = uVar6;
  }
  *(undefined2 *)(param_1 + 0x62) = 0xc000;
  FUN_08927bc8(iVar4,iVar4,(short)((int)(uint)*(ushort *)(param_1 + 0x62) >> 4));
  iVar4 = FUN_08963d88(*(undefined4 *)(*(int *)(param_1 + 0x70) + 0xc4),8);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar4 + 0x30);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar4 + 0x34);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar4 + 0x38);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  iVar4 = *(int *)(param_1 + 0xd4);
  uVar5 = 0;
  if (*(short *)(iVar4 + 0x68) != 0) {
    iVar3 = 0;
    do {
      fVar7 = *(float *)(param_1 + 0x90);
      if (fVar7 < 2.1474836e+09) {
        uVar2 = (uint)fVar7;
      }
      else {
        uVar2 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
      }
      uVar5 = uVar5 + 1;
      *(uint *)(*(int *)(iVar4 + 0x7c) + iVar3 + 0xa4) = uVar2 | 0x5d000000;
      iVar4 = *(int *)(param_1 + 0xd4);
      iVar3 = iVar3 + 0xf0;
    } while (uVar5 < *(ushort *)(iVar4 + 0x68));
  }
  *(undefined1 *)(param_1 + 0x24) = 1;
  if (*(byte *)(param_1 + 0x6b) < 2) {
    iVar3 = FUN_088052c8(0x140);
    iVar4 = 0;
    if (iVar3 != 0) {
      FUN_088074ac(iVar3);
      *(undefined **)(iVar3 + 0xb0) = &DAT_089cdb98;
      iVar4 = iVar3;
    }
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 0x70) = *(undefined4 *)(param_1 + 0x70);
      *(char *)(iVar4 + 0x6b) = *(char *)(param_1 + 0x6b) + '\x02';
    }
  }
  return;
}

