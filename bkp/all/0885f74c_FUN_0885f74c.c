// FUN_0885f74c @ 0885f74c (size 1188)

void FUN_0885f74c(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  float fVar11;
  
  iVar3 = *(int *)(param_1 + 0xac);
  *(undefined2 *)(param_1 + 0x314) = 0xff;
  if ((iVar3 != 0) && (*(int *)(param_1 + 0xa8) == *(int *)(iVar3 + 8))) {
    bVar1 = *(byte *)(param_1 + 0x25);
    if (bVar1 < 6) {
      fVar11 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      if (bVar1 == 0) {
        *(float *)(param_1 + 0x10) = fVar11;
        if (fVar11 < 2.1474836e+09) {
          uVar5 = (uint)fVar11;
        }
        else {
          uVar5 = (int)(fVar11 - 2.1474836e+09) + 0x80000000;
        }
        if (uVar5 < 8) {
          iVar3 = *(int *)(param_1 + 0xac);
          *(float *)(param_1 + 0x70) = fVar11 * 32.0;
        }
        else {
          *(undefined4 *)(param_1 + 0x70) = 0x437f0000;
          *(undefined1 *)(param_1 + 0x25) = 1;
          iVar3 = *(int *)(param_1 + 0xac);
        }
      }
      else if (bVar1 == 1) {
        *(float *)(param_1 + 0x10) = fVar11;
        if (fVar11 < 2.1474836e+09) {
          uVar5 = (uint)fVar11;
        }
        else {
          uVar5 = (int)(fVar11 - 2.1474836e+09) + 0x80000000;
        }
        if (0xc < uVar5) {
          *(undefined1 *)(param_1 + 0x25) = 2;
          *(undefined4 *)(param_1 + 0x10) = 0;
        }
      }
      else if (bVar1 == 2) {
        *(float *)(param_1 + 0x10) = fVar11;
        if (fVar11 < 2.1474836e+09) {
          uVar5 = (uint)fVar11;
        }
        else {
          uVar5 = (int)(fVar11 - 2.1474836e+09) + 0x80000000;
        }
        if (uVar5 < 6) {
          iVar3 = *(int *)(param_1 + 0xac);
          *(float *)(param_1 + 0x70) = 256.0 - fVar11 * 42.0;
        }
        else {
          *(undefined1 *)(param_1 + 0x24) = 3;
          *(undefined4 *)(param_1 + 0x70) = 0;
          iVar3 = *(int *)(param_1 + 0xac);
        }
      }
      else if (bVar1 == 3) {
        *(float *)(param_1 + 0x10) = fVar11;
        if (fVar11 < 2.1474836e+09) {
          uVar5 = (uint)fVar11;
        }
        else {
          uVar5 = (int)(fVar11 - 2.1474836e+09) + 0x80000000;
        }
        if (uVar5 < 6) {
          iVar3 = *(int *)(param_1 + 0xac);
          *(float *)(param_1 + 0x70) = fVar11 * 42.0;
        }
        else {
          *(undefined4 *)(param_1 + 0x70) = 0x437f0000;
          *(undefined1 *)(param_1 + 0x25) = 4;
          iVar3 = *(int *)(param_1 + 0xac);
        }
      }
      else if (bVar1 == 4) {
        *(float *)(param_1 + 0x10) = fVar11;
        if (fVar11 < 2.1474836e+09) {
          uVar5 = (uint)fVar11;
        }
        else {
          uVar5 = (int)(fVar11 - 2.1474836e+09) + 0x80000000;
        }
        if (0x15 < uVar5) {
          *(undefined1 *)(param_1 + 0x25) = 5;
          *(undefined4 *)(param_1 + 0x10) = 0;
        }
      }
      else {
        if (bVar1 != 5) goto LAB_0885f7d0;
        *(float *)(param_1 + 0x10) = fVar11;
        if (fVar11 < 2.1474836e+09) {
          uVar5 = (uint)fVar11;
        }
        else {
          uVar5 = (int)(fVar11 - 2.1474836e+09) + 0x80000000;
        }
        if (uVar5 < 6) {
          iVar3 = *(int *)(param_1 + 0xac);
          *(float *)(param_1 + 0x70) = 256.0 - fVar11 * 42.0;
        }
        else {
          *(undefined1 *)(param_1 + 0x24) = 3;
          *(undefined4 *)(param_1 + 0x70) = 0;
          iVar3 = *(int *)(param_1 + 0xac);
        }
      }
      uVar2 = *(undefined2 *)(iVar3 + 0x66);
    }
    else {
      uVar2 = *(undefined2 *)(iVar3 + 0x66);
    }
    puVar4 = *(undefined4 **)(param_1 + 0xa0);
    *(undefined2 *)(param_1 + 0x66) = uVar2;
    *(undefined2 *)(param_1 + 0x62) = uVar2;
    *(undefined4 *)(param_1 + 0x2c) = puVar4[0xc];
    *(undefined4 *)(param_1 + 0x30) = puVar4[0xd];
    *(undefined4 *)(param_1 + 0x34) = puVar4[0xe];
    uVar8 = puVar4[1];
    uVar10 = puVar4[2];
    *(undefined4 *)(param_1 + 0xf0) = *puVar4;
    uVar6 = puVar4[3];
    *(undefined4 *)(param_1 + 0xf4) = uVar8;
    uVar8 = puVar4[4];
    *(undefined4 *)(param_1 + 0xf8) = uVar10;
    uVar10 = puVar4[5];
    *(undefined4 *)(param_1 + 0xfc) = uVar6;
    uVar6 = puVar4[6];
    *(undefined4 *)(param_1 + 0x100) = uVar8;
    uVar8 = puVar4[7];
    *(undefined4 *)(param_1 + 0x104) = uVar10;
    uVar10 = puVar4[8];
    *(undefined4 *)(param_1 + 0x108) = uVar6;
    uVar6 = puVar4[9];
    *(undefined4 *)(param_1 + 0x10c) = uVar8;
    uVar8 = puVar4[10];
    *(undefined4 *)(param_1 + 0x110) = uVar10;
    uVar10 = puVar4[0xb];
    *(undefined4 *)(param_1 + 0x114) = uVar6;
    uVar6 = puVar4[0xc];
    *(undefined4 *)(param_1 + 0x118) = uVar8;
    uVar8 = puVar4[0xd];
    *(undefined4 *)(param_1 + 0x11c) = uVar10;
    uVar10 = puVar4[0xe];
    *(undefined4 *)(param_1 + 0x120) = uVar6;
    uVar6 = puVar4[0xf];
    *(undefined4 *)(param_1 + 0x124) = uVar8;
    *(undefined4 *)(param_1 + 0x128) = uVar10;
    *(undefined4 *)(param_1 + 300) = uVar6;
    iVar3 = *(int *)(param_1 + 0xd4);
    uVar5 = 0;
    if (*(short *)(iVar3 + 0x68) != 0) {
      iVar7 = 0;
      do {
        fVar11 = *(float *)(param_1 + 0x70);
        if (fVar11 < 2.1474836e+09) {
          uVar9 = (uint)fVar11;
        }
        else {
          uVar9 = (int)(fVar11 - 2.1474836e+09) + 0x80000000;
        }
        uVar5 = uVar5 + 1;
        *(uint *)(*(int *)(iVar3 + 0x7c) + iVar7 + 0xa4) = uVar9 | 0x5d000000;
        iVar3 = *(int *)(param_1 + 0xd4);
        iVar7 = iVar7 + 0xf0;
      } while (uVar5 < *(ushort *)(iVar3 + 0x68));
    }
    FUN_08807364();
    return;
  }
LAB_0885f7d0:
  *(undefined1 *)(param_1 + 0x24) = 3;
  *(undefined1 *)(param_1 + 0x31d) = 0;
  return;
}

