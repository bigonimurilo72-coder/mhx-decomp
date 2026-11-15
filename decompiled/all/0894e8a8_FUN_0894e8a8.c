// FUN_0894e8a8 @ 0894e8a8 (size 536)

int FUN_0894e8a8(int param_1,undefined4 param_2,undefined4 *param_3,undefined2 *param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  uVar6 = *param_3;
  uVar5 = param_3[1];
  uVar7 = param_3[2];
  iVar2 = FUN_088052c8(0x140);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    FUN_088074ac(iVar2);
    *(undefined **)(iVar2 + 0xb0) = &DAT_089cee08;
  }
  if (iVar2 != 0) {
    FUN_089267d8(iVar2 + 0xf0);
    *(undefined2 *)(iVar2 + 0x66) = *param_4;
    *(undefined4 *)(iVar2 + 0x120) = uVar6;
    *(undefined4 *)(iVar2 + 0x124) = uVar5;
    *(undefined4 *)(iVar2 + 0x128) = uVar7;
    iVar3 = FUN_08807974(iVar2,param_2,iVar2 + 0xf0);
    if (iVar3 != 0) {
      if (param_5 == 0) {
        *(undefined4 *)(iVar2 + 0x70) = 0;
        *(undefined4 *)(iVar2 + 0x74) = 0;
      }
      else {
        *(int *)(iVar2 + 0x70) = param_5;
        *(undefined4 *)(iVar2 + 0x74) = 1;
      }
      *(int *)(iVar2 + 0xac) = param_1;
      piVar4 = *(int **)(iVar2 + 0xd0);
      *(undefined4 *)(iVar2 + 0xa8) = *(undefined4 *)(param_1 + 8);
      piVar1 = piVar4 + 0x10;
      iVar3 = 0;
      if (0 < (short)*piVar1) {
        do {
          iVar3 = iVar3 + 1;
          if (*(char *)(*piVar4 + 0x9c) != '\0') {
            if (iVar2 != 0) {
              (**(code **)(*(int *)(iVar2 + 0xb0) + 0xc))
                        (iVar2 + *(short *)(*(int *)(iVar2 + 0xb0) + 8),3);
            }
            return 0;
          }
          piVar4 = piVar4 + 1;
        } while (iVar3 < (short)*piVar1);
      }
      *(undefined2 **)(iVar2 + 0x7c) = param_4;
      if (**(short **)(iVar2 + 0x7c) == -0x4000) {
        FUN_0896ba90(*(undefined4 *)(iVar2 + 0xd0));
      }
      return iVar2;
    }
    (**(code **)(*(int *)(iVar2 + 0xb0) + 0xc))(iVar2 + *(short *)(*(int *)(iVar2 + 0xb0) + 8),3);
  }
  return 0;
}

