// FUN_088d4da4 @ 088d4da4 (size 544)

void FUN_088d4da4(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  undefined4 uVar7;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 5) {
    if (bVar1 == 1) {
      fVar6 = *(float *)(param_1 + 0x74) + 32.0;
      *(float *)(param_1 + 0x74) = fVar6;
      if (255.0 < fVar6) {
        *(undefined4 *)(param_1 + 0x74) = 0x437f0000;
        *(undefined1 *)(param_1 + 0x26) = 2;
      }
    }
    else if (bVar1 == 2) {
      uVar3 = FUN_088078bc(*(undefined4 *)(param_1 + 0xa8));
      if ((uVar3 & 0x10) == 0) {
        iVar2 = *(int *)(param_1 + 0xa8);
        goto LAB_088d4ea0;
      }
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    else if (bVar1 == 3) {
      fVar6 = *(float *)(param_1 + 0x74) - 32.0;
      *(float *)(param_1 + 0x74) = fVar6;
      if (fVar6 < 0.0) {
        *(undefined4 *)(param_1 + 0x74) = 0;
        *(undefined1 *)(param_1 + 0x26) = 4;
      }
    }
    else if (bVar1 != 4) {
      *(undefined1 *)(param_1 + 0x6c) = 1;
      *(undefined4 *)(param_1 + 0x74) = 0x437f0000;
      *(byte *)(param_1 + 0x26) = bVar1 + 1;
    }
  }
  iVar2 = *(int *)(param_1 + 0xa8);
LAB_088d4ea0:
  iVar2 = FUN_08963d88(*(undefined4 *)(iVar2 + 0xc4),*(undefined1 *)(param_1 + 0x70));
  iVar5 = param_1 + 0xf0;
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar2 + 0x30);
  uVar7 = *(undefined4 *)(iVar2 + 0x34);
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x30) = uVar7;
  FUN_089267d8(iVar5);
  *(undefined4 *)(param_1 + 0xf0) = 0x3f8ccccd;
  *(undefined4 *)(param_1 + 0x104) = 0x3f8ccccd;
  *(undefined4 *)(param_1 + 0x118) = 0x3f8ccccd;
  FUN_08927bc8(iVar5,iVar5,(short)((int)(uint)*(ushort *)(*(int *)(param_1 + 0xa8) + 0x66) >> 4));
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(iVar2 + 0x30);
  iVar5 = *(int *)(param_1 + 0xd4);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(iVar2 + 0x34);
  iVar4 = 0;
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(iVar2 + 0x38);
  if (*(short *)(iVar5 + 0x68) != 0) {
    iVar2 = 0;
    do {
      fVar6 = *(float *)(param_1 + 0x74);
      if (fVar6 < 2.1474836e+09) {
        uVar3 = (uint)fVar6;
      }
      else {
        uVar3 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
      }
      iVar4 = iVar4 + 1;
      *(uint *)(*(int *)(iVar5 + 0x7c) + iVar2 + 0xa4) = uVar3 | 0x5d000000;
      iVar5 = *(int *)(param_1 + 0xd4);
      iVar2 = iVar2 + 0xf0;
    } while (iVar4 < (int)(uint)*(ushort *)(iVar5 + 0x68));
  }
  FUN_08807364(param_1);
  return;
}

