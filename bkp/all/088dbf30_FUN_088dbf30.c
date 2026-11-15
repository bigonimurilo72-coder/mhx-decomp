// FUN_088dbf30 @ 088dbf30 (size 572)

void FUN_088dbf30(int param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  float fVar10;
  
  if (*(char *)(param_1 + 0x25) == '\0') {
    fVar10 = *(float *)(param_1 + 0x90) + DAT_089ef680 * 8.0;
    *(float *)(param_1 + 0x90) = fVar10;
    if (255.0 <= fVar10) {
      *(undefined4 *)(param_1 + 0x90) = 0x437f0000;
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0x41800000;
    }
  }
  else if (*(char *)(param_1 + 0x25) == '\x01') {
    fVar10 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar10;
    if (fVar10 < 2.1474836e+09) {
      bVar1 = (int)fVar10 == 0;
    }
    else {
      bVar1 = (int)(fVar10 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      *(undefined1 *)(param_1 + 0x25) = 2;
    }
  }
  else {
    fVar10 = *(float *)(param_1 + 0x90) - DAT_089ef680 * 16.0;
    *(float *)(param_1 + 0x90) = fVar10;
    if (fVar10 <= 0.0) {
      *(undefined4 *)(param_1 + 0x90) = 0;
      *(undefined1 *)(param_1 + 0x24) = 3;
      *(undefined1 *)(param_1 + 0x25) = 0;
    }
  }
  puVar2 = (undefined4 *)FUN_08963d88(*(undefined4 *)(*(int *)(param_1 + 0x70) + 0xc4),8);
  uVar5 = puVar2[1];
  uVar7 = puVar2[2];
  *(undefined4 *)(param_1 + 0xf0) = *puVar2;
  uVar3 = puVar2[3];
  *(undefined4 *)(param_1 + 0xf4) = uVar5;
  uVar5 = puVar2[4];
  *(undefined4 *)(param_1 + 0xf8) = uVar7;
  uVar7 = puVar2[5];
  *(undefined4 *)(param_1 + 0xfc) = uVar3;
  uVar3 = puVar2[6];
  *(undefined4 *)(param_1 + 0x100) = uVar5;
  uVar5 = puVar2[7];
  *(undefined4 *)(param_1 + 0x104) = uVar7;
  uVar7 = puVar2[8];
  *(undefined4 *)(param_1 + 0x108) = uVar3;
  uVar3 = puVar2[9];
  *(undefined4 *)(param_1 + 0x10c) = uVar5;
  uVar5 = puVar2[10];
  *(undefined4 *)(param_1 + 0x110) = uVar7;
  uVar7 = puVar2[0xb];
  *(undefined4 *)(param_1 + 0x114) = uVar3;
  uVar3 = puVar2[0xc];
  *(undefined4 *)(param_1 + 0x118) = uVar5;
  uVar5 = puVar2[0xd];
  *(undefined4 *)(param_1 + 0x11c) = uVar7;
  uVar7 = puVar2[0xe];
  *(undefined4 *)(param_1 + 0x120) = uVar3;
  uVar3 = puVar2[0xf];
  *(undefined4 *)(param_1 + 0x124) = uVar5;
  *(undefined4 *)(param_1 + 0x128) = uVar7;
  *(undefined4 *)(param_1 + 300) = uVar3;
  iVar8 = *(int *)(param_1 + 0xd4);
  uVar9 = 0;
  if (*(short *)(iVar8 + 0x68) != 0) {
    iVar4 = 0;
    do {
      fVar10 = *(float *)(param_1 + 0x90);
      if (fVar10 < 2.1474836e+09) {
        uVar6 = (uint)fVar10;
      }
      else {
        uVar6 = (int)(fVar10 - 2.1474836e+09) + 0x80000000;
      }
      uVar9 = uVar9 + 1;
      *(uint *)(*(int *)(iVar8 + 0x7c) + iVar4 + 0xa4) = uVar6 | 0x5d000000;
      iVar8 = *(int *)(param_1 + 0xd4);
      iVar4 = iVar4 + 0xf0;
    } while (uVar9 < *(ushort *)(iVar8 + 0x68));
  }
  FUN_08807364(param_1);
  return;
}

