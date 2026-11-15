// FUN_0894e314 @ 0894e314 (size 512)

void FUN_0894e314(int param_1)

{
  short sVar1;
  bool bVar2;
  char cVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  
  if ((*(int *)(param_1 + 0xac) == 0) ||
     (*(int *)(param_1 + 0xa8) != *(int *)(*(int *)(param_1 + 0xac) + 8))) {
    FUN_0894e5c4(param_1);
  }
  else {
    if (*(short **)(param_1 + 0x7c) == (short *)0x0) {
      cVar3 = *(char *)(param_1 + 0x25);
    }
    else {
      sVar1 = **(short **)(param_1 + 0x7c);
      if (sVar1 == *(short *)(param_1 + 0x66)) {
        cVar3 = *(char *)(param_1 + 0x25);
      }
      else {
        *(short *)(param_1 + 0x66) = sVar1;
        if (*(short *)(param_1 + 0x66) == 0x4000) {
          FUN_0896bb30();
          cVar3 = *(char *)(param_1 + 0x25);
        }
        else {
          FUN_0896ba90(*(undefined4 *)(param_1 + 0xd0));
          cVar3 = *(char *)(param_1 + 0x25);
        }
      }
    }
    if (cVar3 != '\0') {
      puVar4 = *(undefined4 **)(param_1 + 0x78);
      uVar9 = puVar4[1];
      uVar11 = puVar4[2];
      *(undefined4 *)(param_1 + 0xf0) = *puVar4;
      uVar7 = puVar4[3];
      *(undefined4 *)(param_1 + 0xf4) = uVar9;
      uVar9 = puVar4[4];
      *(undefined4 *)(param_1 + 0xf8) = uVar11;
      uVar11 = puVar4[5];
      *(undefined4 *)(param_1 + 0xfc) = uVar7;
      uVar7 = puVar4[6];
      *(undefined4 *)(param_1 + 0x100) = uVar9;
      uVar9 = puVar4[7];
      *(undefined4 *)(param_1 + 0x104) = uVar11;
      uVar11 = puVar4[8];
      *(undefined4 *)(param_1 + 0x108) = uVar7;
      uVar7 = puVar4[9];
      *(undefined4 *)(param_1 + 0x10c) = uVar9;
      uVar9 = puVar4[10];
      *(undefined4 *)(param_1 + 0x110) = uVar11;
      uVar11 = puVar4[0xb];
      *(undefined4 *)(param_1 + 0x114) = uVar7;
      uVar7 = puVar4[0xc];
      *(undefined4 *)(param_1 + 0x118) = uVar9;
      uVar9 = puVar4[0xd];
      *(undefined4 *)(param_1 + 0x11c) = uVar11;
      uVar11 = puVar4[0xe];
      *(undefined4 *)(param_1 + 0x120) = uVar7;
      uVar7 = puVar4[0xf];
      *(undefined4 *)(param_1 + 0x124) = uVar9;
      *(undefined4 *)(param_1 + 0x128) = uVar11;
      *(undefined4 *)(param_1 + 300) = uVar7;
    }
  }
  FUN_088073f4(param_1);
  if (*(int *)(param_1 + 0x74) != 0) {
    fVar13 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar13;
    fVar12 = (float)*(int *)(param_1 + 0x70);
    if (*(int *)(param_1 + 0x70) < 0) {
      fVar12 = fVar12 + 4.2949673e+09;
    }
    if (fVar12 < fVar13) {
      piVar8 = *(int **)(param_1 + 0xd0);
      uVar5 = 0;
      do {
        iVar10 = *piVar8;
        if (iVar10 != 0) {
          *(uint *)(iVar10 + 0xc0) = *(uint *)(iVar10 + 0xc0) | 0x40000000;
        }
        uVar5 = uVar5 + 1;
        piVar8 = piVar8 + 1;
      } while (uVar5 < 0x10);
      piVar6 = *(int **)(param_1 + 0xd0);
      iVar10 = 0;
      piVar8 = piVar6;
      if (0 < (short)piVar6[0x10]) {
        do {
          iVar10 = iVar10 + 1;
          if ((*(uint *)(*piVar8 + 0xc0) & 0x40000000) == 0) {
            bVar2 = false;
            goto LAB_0894e4f8;
          }
          piVar8 = piVar8 + 1;
        } while (iVar10 < (short)piVar6[0x10]);
      }
      bVar2 = (short)piVar6[0x11] == 0;
LAB_0894e4f8:
      if (bVar2) {
        *(undefined1 *)(param_1 + 0x24) = 2;
      }
    }
  }
  return;
}

