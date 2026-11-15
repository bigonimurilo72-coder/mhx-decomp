// FUN_088a8ecc @ 088a8ecc (size 616)

void FUN_088a8ecc(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  undefined4 uVar7;
  
  if ((*(int *)(param_1 + 0x70) == 0) ||
     (*(int *)(param_1 + 0x74) != *(int *)(*(int *)(param_1 + 0x70) + 8))) {
    *(undefined1 *)(param_1 + 0x24) = 3;
    return;
  }
  bVar1 = *(byte *)(param_1 + 0x25);
  if (bVar1 == 0) {
    fVar6 = *(float *)(param_1 + 0x78) + 16.0;
    *(float *)(param_1 + 0x78) = fVar6;
    if (255.0 <= fVar6) {
      *(undefined4 *)(param_1 + 0x78) = 0x437f0000;
      *(undefined1 *)(param_1 + 0x25) = 1;
    }
  }
  else if (bVar1 < 2) {
    if (*(char *)(param_1 + 0x7c) != '\0') {
      *(byte *)(param_1 + 0x25) = bVar1 + 1;
    }
  }
  else if ((bVar1 < 3) &&
          (fVar6 = *(float *)(param_1 + 0x78) - 16.0, *(float *)(param_1 + 0x78) = fVar6,
          fVar6 <= 0.0)) {
    *(undefined1 *)(param_1 + 0x6c) = 0;
    *(undefined1 *)(param_1 + 0x24) = 3;
    return;
  }
  iVar3 = param_1 + 0xf0;
  FUN_089267d8(iVar3);
  *(float *)(param_1 + 0x2c) = -*(float *)(&DAT_089ef6c0 + DAT_089f2290 * 0x1600);
  *(float *)(param_1 + 0x30) = -*(float *)(&DAT_089ef6c4 + DAT_089f2290 * 0x1600);
  *(undefined4 *)(param_1 + 0x34) = 0x42480000;
  *(undefined4 *)(param_1 + 0xf0) = 0x40600000;
  *(undefined4 *)(param_1 + 0x104) = 0x40600000;
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    FUN_08927bc8(iVar3,iVar3,0x800);
    uVar7 = *(undefined4 *)(param_1 + 0x2c);
  }
  else {
    uVar7 = *(undefined4 *)(param_1 + 0x2c);
  }
  *(undefined4 *)(param_1 + 0x120) = uVar7;
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  iVar3 = *(int *)(param_1 + 0xd4);
  uVar2 = 0;
  if (*(short *)(iVar3 + 0x68) != 0) {
    iVar5 = 0;
    do {
      fVar6 = *(float *)(param_1 + 0x78);
      if (fVar6 < 2.1474836e+09) {
        uVar4 = (uint)fVar6;
      }
      else {
        uVar4 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
      }
      uVar2 = uVar2 + 1;
      *(uint *)(*(int *)(iVar3 + 0x7c) + iVar5 + 0xa4) = uVar4 | 0x5d000000;
      iVar3 = *(int *)(param_1 + 0xd4);
      iVar5 = iVar5 + 0xf0;
    } while (uVar2 < *(ushort *)(iVar3 + 0x68));
  }
  FUN_08807364(param_1);
  return;
}

