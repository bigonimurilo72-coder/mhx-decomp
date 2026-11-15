// FUN_088a8a20 @ 088a8a20 (size 676)

/* WARNING: Removing unreachable block (ram,0x088a8b68) */

void FUN_088a8a20(int param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  undefined1 auStack_30 [16];
  
  iVar3 = *(int *)(param_1 + 0x70);
  if ((iVar3 == 0) || (*(int *)(param_1 + 0x74) != *(int *)(iVar3 + 8))) {
    *(undefined1 *)(param_1 + 0x24) = 3;
    return;
  }
  fVar7 = *(float *)(param_1 + 0x10) - DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar7;
  if (fVar7 < 2.1474836e+09) {
    bVar2 = (int)fVar7 == 0;
  }
  else {
    bVar2 = (int)(fVar7 - 2.1474836e+09) == -0x80000000;
  }
  if (bVar2) {
    *(undefined4 *)(param_1 + 0x10) = 0x41000000;
    FUN_08804544(iVar3,0x30089);
  }
  if ((*(char *)(param_1 + 0x6a) == '\x04') && (*(short *)(DAT_08a27a00 + 0x314) != 0)) {
    iVar3 = FUN_0880bf68(param_1,DAT_08a27a00,auStack_30);
    if (iVar3 == 1) {
      if (*(short *)(param_1 + 0x66) == -0x4000) {
        *(float *)(DAT_08a27a00 + 0x2c) = *(float *)(DAT_08a27a00 + 0x2c) - DAT_089ef680 * 2.25;
      }
      else {
        *(float *)(DAT_08a27a00 + 0x2c) = *(float *)(DAT_08a27a00 + 0x2c) + DAT_089ef680 * 2.25;
      }
      goto LAB_088a8b5c;
    }
    bVar1 = *(byte *)(param_1 + 0x25);
  }
  else {
LAB_088a8b5c:
    bVar1 = *(byte *)(param_1 + 0x25);
  }
  if (bVar1 == 0) {
    fVar7 = *(float *)(param_1 + 0x78) + 16.0;
    *(float *)(param_1 + 0x78) = fVar7;
    if (255.0 <= fVar7) {
      *(undefined4 *)(param_1 + 0x78) = 0x437f0000;
      *(undefined1 *)(param_1 + 0x25) = 1;
    }
  }
  else if (bVar1 < 2) {
    if (*(char *)(param_1 + 0x7c) != '\0') {
      *(byte *)(param_1 + 0x25) = bVar1 + 1;
    }
  }
  else {
    if (2 < bVar1) {
      iVar3 = *(int *)(param_1 + 0xd4);
      goto LAB_088a8c04;
    }
    fVar7 = *(float *)(param_1 + 0x78) - 16.0;
    *(float *)(param_1 + 0x78) = fVar7;
    if (fVar7 <= 0.0) {
      *(undefined1 *)(param_1 + 0x6c) = 0;
      *(undefined1 *)(param_1 + 0x24) = 3;
      return;
    }
  }
  iVar3 = *(int *)(param_1 + 0xd4);
LAB_088a8c04:
  uVar4 = 0;
  iVar6 = 0;
  if (*(short *)(iVar3 + 0x68) != 0) {
    do {
      fVar7 = *(float *)(param_1 + 0x78);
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

