// FUN_0894dd34 @ 0894dd34 (size 448)

int FUN_0894dd34(undefined4 param_1,undefined4 *param_2,short param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  uVar6 = *param_2;
  uVar5 = param_2[1];
  uVar7 = param_2[2];
  iVar1 = FUN_088052c8(0x140);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_088074ac(iVar1);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cede8;
  }
  if (iVar1 != 0) {
    FUN_089267d8(iVar1 + 0xf0);
    *(undefined4 *)(iVar1 + 0x120) = uVar6;
    *(undefined4 *)(iVar1 + 0x124) = uVar5;
    *(undefined4 *)(iVar1 + 0x128) = uVar7;
    *(undefined4 *)(iVar1 + 0x2c) = uVar6;
    *(undefined4 *)(iVar1 + 0x30) = uVar5;
    *(undefined4 *)(iVar1 + 0x34) = uVar7;
    iVar2 = FUN_08807974(iVar1,param_1,iVar1 + 0xf0);
    if (iVar2 != 0) {
      piVar4 = *(int **)(iVar1 + 0xd0);
      iVar2 = 0;
      piVar3 = piVar4;
      if (0 < (short)piVar4[0x10]) {
        do {
          iVar2 = iVar2 + 1;
          if (*(char *)(*piVar3 + 0x9c) == '\0') {
            if (iVar1 != 0) {
              (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))
                        (iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
            }
            return 0;
          }
          piVar3 = piVar3 + 1;
        } while (iVar2 < (short)piVar4[0x10]);
      }
      if (param_3 == -0x4000) {
        FUN_0896ba90(piVar4);
      }
      return iVar1;
    }
    (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
  }
  return 0;
}

