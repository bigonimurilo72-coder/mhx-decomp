// FUN_0894e128 @ 0894e128 (size 292)

void FUN_0894e128(int param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  
  if ((*(char *)(param_1 + 0x25) != '\0') &&
     (*(int *)(param_1 + 0xa8) == *(int *)(*(int *)(param_1 + 0xac) + 8))) {
    puVar2 = *(undefined4 **)(param_1 + 0x78);
    uVar6 = puVar2[1];
    uVar7 = puVar2[2];
    *(undefined4 *)(param_1 + 0xf0) = *puVar2;
    uVar4 = puVar2[3];
    *(undefined4 *)(param_1 + 0xf4) = uVar6;
    uVar6 = puVar2[4];
    *(undefined4 *)(param_1 + 0xf8) = uVar7;
    uVar7 = puVar2[5];
    *(undefined4 *)(param_1 + 0xfc) = uVar4;
    uVar4 = puVar2[6];
    *(undefined4 *)(param_1 + 0x100) = uVar6;
    uVar6 = puVar2[7];
    *(undefined4 *)(param_1 + 0x104) = uVar7;
    uVar7 = puVar2[8];
    *(undefined4 *)(param_1 + 0x108) = uVar4;
    uVar4 = puVar2[9];
    *(undefined4 *)(param_1 + 0x10c) = uVar6;
    uVar6 = puVar2[10];
    *(undefined4 *)(param_1 + 0x110) = uVar7;
    uVar7 = puVar2[0xb];
    *(undefined4 *)(param_1 + 0x114) = uVar4;
    uVar4 = puVar2[0xc];
    *(undefined4 *)(param_1 + 0x118) = uVar6;
    uVar6 = puVar2[0xd];
    *(undefined4 *)(param_1 + 0x11c) = uVar7;
    uVar7 = puVar2[0xe];
    *(undefined4 *)(param_1 + 0x120) = uVar4;
    uVar4 = puVar2[0xf];
    *(undefined4 *)(param_1 + 0x124) = uVar6;
    *(undefined4 *)(param_1 + 0x128) = uVar7;
    *(undefined4 *)(param_1 + 300) = uVar4;
  }
  FUN_088073f4(param_1);
  piVar3 = *(int **)(param_1 + 0xd0);
  iVar8 = 0;
  piVar5 = piVar3;
  if (0 < (short)piVar3[0x10]) {
    do {
      iVar8 = iVar8 + 1;
      if ((*(uint *)(*piVar5 + 0xc0) & 0x40000000) == 0) {
        bVar1 = false;
        goto LAB_0894e230;
      }
      piVar5 = piVar5 + 1;
    } while (iVar8 < (short)piVar3[0x10]);
  }
  bVar1 = (short)piVar3[0x11] == 0;
LAB_0894e230:
  if (bVar1) {
    *(undefined1 *)(param_1 + 0x24) = 2;
  }
  return;
}

