// FUN_088c5ca4 @ 088c5ca4 (size 808)

/* WARNING: Removing unreachable block (ram,0x088c5cd8) */

void FUN_088c5ca4(int param_1)

{
  byte bVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  float fVar11;
  
  iVar5 = *(int *)(param_1 + 0x70);
  if ((iVar5 == 0) || (*(int *)(param_1 + 0x74) != *(int *)(iVar5 + 8))) {
    *(undefined1 *)(param_1 + 0x24) = 3;
    return;
  }
  bVar1 = *(byte *)(param_1 + 0x25);
  if (bVar1 == 0) {
    fVar11 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar11;
    if (fVar11 < 2.1474836e+09) {
      bVar2 = (int)fVar11 == 0;
    }
    else {
      bVar2 = (int)(fVar11 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar2) {
      *(undefined4 *)(param_1 + 0x78) = 0x437f0000;
      *(undefined1 *)(param_1 + 0x25) = 1;
      iVar5 = *(int *)(param_1 + 0x70);
    }
    else {
      iVar5 = *(int *)(param_1 + 0x70);
      *(float *)(param_1 + 0x78) = *(float *)(param_1 + 0x78) + DAT_089ef680 * 25.6;
    }
  }
  else if (bVar1 < 2) {
    if (*(float *)(iVar5 + 0x30) < *(float *)(iVar5 + 0x9c) + 5.0) {
      *(undefined4 *)(param_1 + 0x10) = 0x41200000;
      *(byte *)(param_1 + 0x25) = bVar1 + 1;
    }
  }
  else {
    if (2 < bVar1) {
      uVar4 = *(undefined4 *)(iVar5 + 0xc4);
      goto LAB_088c5eac;
    }
    fVar11 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar11;
    if (fVar11 < 2.1474836e+09) {
      bVar2 = (int)fVar11 == 0;
    }
    else {
      bVar2 = (int)(fVar11 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar2) {
      if ((*(int *)(param_1 + 0x80) != 0) &&
         (*(int *)(param_1 + 0x84) == *(int *)(*(int *)(param_1 + 0x80) + 8))) {
        FUN_0894e5c4();
      }
      *(undefined4 *)(param_1 + 0x78) = 0;
      *(undefined1 *)(param_1 + 0x24) = 3;
      iVar5 = *(int *)(param_1 + 0x70);
    }
    else {
      iVar5 = *(int *)(param_1 + 0x70);
      *(float *)(param_1 + 0x78) = *(float *)(param_1 + 0x78) - DAT_089ef680 * 25.6;
    }
  }
  uVar4 = *(undefined4 *)(iVar5 + 0xc4);
LAB_088c5eac:
  puVar3 = (undefined4 *)FUN_08963d88(uVar4,0x11);
  uVar7 = puVar3[1];
  uVar8 = puVar3[2];
  *(undefined4 *)(param_1 + 0xf0) = *puVar3;
  uVar4 = puVar3[3];
  *(undefined4 *)(param_1 + 0xf4) = uVar7;
  uVar7 = puVar3[4];
  *(undefined4 *)(param_1 + 0xf8) = uVar8;
  uVar8 = puVar3[5];
  *(undefined4 *)(param_1 + 0xfc) = uVar4;
  uVar4 = puVar3[6];
  *(undefined4 *)(param_1 + 0x100) = uVar7;
  uVar7 = puVar3[7];
  *(undefined4 *)(param_1 + 0x104) = uVar8;
  uVar8 = puVar3[8];
  *(undefined4 *)(param_1 + 0x108) = uVar4;
  uVar4 = puVar3[9];
  *(undefined4 *)(param_1 + 0x10c) = uVar7;
  uVar7 = puVar3[10];
  *(undefined4 *)(param_1 + 0x110) = uVar8;
  uVar8 = puVar3[0xb];
  *(undefined4 *)(param_1 + 0x114) = uVar4;
  uVar4 = puVar3[0xc];
  *(undefined4 *)(param_1 + 0x118) = uVar7;
  uVar7 = puVar3[0xd];
  *(undefined4 *)(param_1 + 0x11c) = uVar8;
  uVar8 = puVar3[0xe];
  *(undefined4 *)(param_1 + 0x120) = uVar4;
  uVar4 = puVar3[0xf];
  *(undefined4 *)(param_1 + 0x124) = uVar7;
  *(undefined4 *)(param_1 + 0x128) = uVar8;
  *(undefined4 *)(param_1 + 300) = uVar4;
  iVar5 = *(int *)(param_1 + 0xd4);
  uVar6 = 0;
  if (*(short *)(iVar5 + 0x68) != 0) {
    iVar10 = 0;
    do {
      fVar11 = *(float *)(param_1 + 0x78);
      if (fVar11 < 2.1474836e+09) {
        uVar9 = (uint)fVar11;
      }
      else {
        uVar9 = (int)(fVar11 - 2.1474836e+09) + 0x80000000;
      }
      uVar6 = uVar6 + 1;
      *(uint *)(*(int *)(iVar5 + 0x7c) + iVar10 + 0xa4) = uVar9 | 0x5d000000;
      iVar5 = *(int *)(param_1 + 0xd4);
      iVar10 = iVar10 + 0xf0;
    } while (uVar6 < *(ushort *)(iVar5 + 0x68));
  }
  FUN_08807364(param_1);
  return;
}

