// FUN_08951e9c @ 08951e9c (size 608)

int FUN_08951e9c(int param_1,undefined4 param_2,undefined4 *param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  iVar1 = FUN_088052c8(0x140);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_088074ac(iVar1);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cef08;
  }
  if (iVar1 != 0) {
    if (param_3 == (undefined4 *)0x0) {
      iVar2 = *(int *)(iVar1 + 0xb0);
    }
    else {
      if (param_1 != 0) {
        *(undefined1 *)(iVar1 + 0x74) = param_4;
        *(int *)(iVar1 + 0xac) = param_1;
        *(undefined4 **)(iVar1 + 0x70) = param_3;
        *(undefined4 *)(iVar1 + 0xa8) = *(undefined4 *)(param_1 + 8);
        puVar6 = (undefined4 *)(iVar1 + 0xf0);
        if (*(char *)(iVar1 + 0x74) == '\0') {
          uVar4 = param_3[1];
          uVar5 = param_3[2];
          *puVar6 = *param_3;
          uVar3 = param_3[3];
          *(undefined4 *)(iVar1 + 0xf4) = uVar4;
          uVar4 = param_3[4];
          *(undefined4 *)(iVar1 + 0xf8) = uVar5;
          uVar5 = param_3[5];
          *(undefined4 *)(iVar1 + 0xfc) = uVar3;
          uVar3 = param_3[6];
          *(undefined4 *)(iVar1 + 0x100) = uVar4;
          uVar4 = param_3[7];
          *(undefined4 *)(iVar1 + 0x104) = uVar5;
          uVar5 = param_3[8];
          *(undefined4 *)(iVar1 + 0x108) = uVar3;
          uVar3 = param_3[9];
          *(undefined4 *)(iVar1 + 0x10c) = uVar4;
          uVar4 = param_3[10];
          *(undefined4 *)(iVar1 + 0x110) = uVar5;
          uVar5 = param_3[0xb];
          *(undefined4 *)(iVar1 + 0x114) = uVar3;
          uVar3 = param_3[0xc];
          *(undefined4 *)(iVar1 + 0x118) = uVar4;
          uVar4 = param_3[0xd];
          *(undefined4 *)(iVar1 + 0x11c) = uVar5;
          uVar5 = param_3[0xe];
          *(undefined4 *)(iVar1 + 0x120) = uVar3;
          uVar3 = param_3[0xf];
          *(undefined4 *)(iVar1 + 0x124) = uVar4;
          *(undefined4 *)(iVar1 + 0x128) = uVar5;
          *(undefined4 *)(iVar1 + 300) = uVar3;
          iVar2 = FUN_08807928(iVar1,param_2,puVar6);
          if (iVar2 == 0) {
            (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))
                      (iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
            return 0;
          }
        }
        else {
          FUN_08926788(puVar6);
          *(undefined4 *)(iVar1 + 0x120) = param_3[0xc];
          *(undefined4 *)(iVar1 + 0x124) = param_3[0xd];
          *(undefined4 *)(iVar1 + 0x128) = param_3[0xe];
          iVar2 = FUN_08807928(iVar1,param_2,puVar6);
          if (iVar2 == 0) {
            (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))
                      (iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
            return 0;
          }
        }
        return iVar1;
      }
      iVar2 = *(int *)(iVar1 + 0xb0);
    }
    (**(code **)(iVar2 + 0xc))(iVar1 + *(short *)(iVar2 + 8),3);
  }
  return 0;
}

