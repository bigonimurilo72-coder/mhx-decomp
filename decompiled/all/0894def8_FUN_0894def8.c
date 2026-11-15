// FUN_0894def8 @ 0894def8 (size 524)

int FUN_0894def8(undefined4 param_1,int param_2,undefined4 param_3,short param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  
  iVar1 = FUN_088052c8(0x140);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_088074ac(iVar1);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cede8;
  }
  if (iVar1 != 0) {
    *(char *)(iVar1 + 0x6b) = (char)param_3;
    *(short *)(iVar1 + 0x66) = param_4;
    *(undefined4 *)(iVar1 + 0x78) = param_1;
    puVar3 = *(undefined4 **)(iVar1 + 0x78);
    uVar6 = puVar3[1];
    uVar8 = puVar3[2];
    *(undefined4 *)(iVar1 + 0xf0) = *puVar3;
    uVar5 = puVar3[3];
    *(undefined4 *)(iVar1 + 0xf4) = uVar6;
    uVar6 = puVar3[4];
    *(undefined4 *)(iVar1 + 0xf8) = uVar8;
    uVar8 = puVar3[5];
    *(undefined4 *)(iVar1 + 0xfc) = uVar5;
    uVar5 = puVar3[6];
    *(undefined4 *)(iVar1 + 0x100) = uVar6;
    uVar6 = puVar3[7];
    *(undefined4 *)(iVar1 + 0x104) = uVar8;
    uVar8 = puVar3[8];
    *(undefined4 *)(iVar1 + 0x108) = uVar5;
    uVar5 = puVar3[9];
    *(undefined4 *)(iVar1 + 0x10c) = uVar6;
    uVar6 = puVar3[10];
    *(undefined4 *)(iVar1 + 0x110) = uVar8;
    uVar8 = puVar3[0xb];
    *(undefined4 *)(iVar1 + 0x114) = uVar5;
    uVar5 = puVar3[0xc];
    *(undefined4 *)(iVar1 + 0x118) = uVar6;
    uVar6 = puVar3[0xd];
    *(undefined4 *)(iVar1 + 0x11c) = uVar8;
    uVar8 = puVar3[0xe];
    *(undefined4 *)(iVar1 + 0x120) = uVar5;
    uVar5 = puVar3[0xf];
    *(undefined4 *)(iVar1 + 0x124) = uVar6;
    *(undefined4 *)(iVar1 + 0x128) = uVar8;
    *(undefined4 *)(iVar1 + 300) = uVar5;
    *(int *)(iVar1 + 0xac) = param_2;
    *(undefined4 *)(iVar1 + 0xa8) = *(undefined4 *)(param_2 + 8);
    iVar2 = FUN_08807974(iVar1,param_3,param_1);
    if (iVar2 != 0) {
      piVar4 = *(int **)(iVar1 + 0xd0);
      iVar2 = 0;
      piVar7 = piVar4;
      if (0 < (short)piVar4[0x10]) {
        do {
          iVar2 = iVar2 + 1;
          if (*(char *)(*piVar7 + 0x9c) == '\0') {
            if (iVar1 == 0) {
              return 0;
            }
            (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))
                      (iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
            return 0;
          }
          piVar7 = piVar7 + 1;
        } while (iVar2 < (short)piVar4[0x10]);
      }
      if (param_4 == -0x4000) {
        FUN_0896ba90(piVar4);
      }
      *(undefined1 *)(iVar1 + 0x25) = 1;
      return iVar1;
    }
    (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
  }
  return 0;
}

