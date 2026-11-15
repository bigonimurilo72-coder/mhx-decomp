// FUN_088ade28 @ 088ade28 (size 764)

void FUN_088ade28(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  float fVar8;
  
  iVar3 = *(int *)(param_1 + 0x70);
  if ((iVar3 == 0) || (*(int *)(param_1 + 0x74) != *(int *)(iVar3 + 8))) {
    *(undefined1 *)(param_1 + 0x24) = 3;
    return;
  }
  if ((*(int *)(iVar3 + 0x84) != 0) &&
     (*(int *)(iVar3 + 0x88) == *(int *)(*(int *)(iVar3 + 0x84) + 8))) {
    bVar1 = *(byte *)(param_1 + 0x25);
    if (bVar1 == 0) {
      *(undefined1 *)(param_1 + 0x26) = 0;
      fVar8 = *(float *)(param_1 + 0x78) + 16.0;
      cVar2 = *(char *)(param_1 + 0x26);
      *(float *)(param_1 + 0x78) = fVar8;
      if (255.0 <= fVar8) {
        *(char *)(param_1 + 0x26) = cVar2 + '\x01';
        *(undefined4 *)(param_1 + 0x78) = 0x437f0000;
        cVar2 = *(char *)(param_1 + 0x26);
      }
      fVar8 = *(float *)(param_1 + 0x7c) + 0.0625;
      *(float *)(param_1 + 0x7c) = fVar8;
      if (1.0 <= fVar8) {
        *(char *)(param_1 + 0x26) = cVar2 + '\x01';
        *(undefined4 *)(param_1 + 0x7c) = 0x3f800000;
        cVar2 = *(char *)(param_1 + 0x26);
      }
      if (cVar2 == '\x02') {
        *(undefined1 *)(param_1 + 0x25) = 1;
      }
    }
    else if (bVar1 < 2) {
      if (*(char *)(param_1 + 0x80) != '\0') {
        *(byte *)(param_1 + 0x25) = bVar1 + 1;
      }
    }
    else if (bVar1 < 3) {
      fVar8 = *(float *)(param_1 + 0x78) - 16.0;
      *(float *)(param_1 + 0x78) = fVar8;
      *(float *)(param_1 + 0x7c) = *(float *)(param_1 + 0x7c) - 0.0625;
      if ((fVar8 <= 0.0) || (*(float *)(param_1 + 0x7c) <= 0.0)) {
        *(undefined1 *)(param_1 + 0x6c) = 0;
        *(undefined1 *)(param_1 + 0x24) = 3;
        return;
      }
    }
    iVar3 = param_1 + 0xf0;
    FUN_089267d8(iVar3);
    *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_1 + 0x7c);
    *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_1 + 0x7c);
    *(undefined4 *)(param_1 + 0x118) = 0x3f800000;
    FUN_08927bc8(iVar3,iVar3,(short)((int)(uint)*(ushort *)(*(int *)(param_1 + 0x70) + 0x66) >> 4));
    if (*(char *)(param_1 + 0x80) == '\0') {
      iVar3 = FUN_08963d88(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x70) + 0x84) + 0xc4),4);
      *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(iVar3 + 0x30);
      *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(iVar3 + 0x34);
      *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(iVar3 + 0x38);
      uVar7 = *(undefined4 *)(param_1 + 0x84);
    }
    else {
      uVar7 = *(undefined4 *)(param_1 + 0x84);
    }
    *(undefined4 *)(param_1 + 0x2c) = uVar7;
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x88);
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x8c);
    *(undefined4 *)(param_1 + 0x120) = uVar7;
    *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x88);
    *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x8c);
    iVar3 = *(int *)(param_1 + 0xd4);
    uVar4 = 0;
    if (*(short *)(iVar3 + 0x68) != 0) {
      iVar6 = 0;
      do {
        fVar8 = *(float *)(param_1 + 0x78);
        if (fVar8 < 2.1474836e+09) {
          uVar5 = (uint)fVar8;
        }
        else {
          uVar5 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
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
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

