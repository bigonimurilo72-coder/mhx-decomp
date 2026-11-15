// FUN_088e8784 @ 088e8784 (size 508)

void FUN_088e8784(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  *(undefined1 *)(param_1 + 0x25) = 4;
  *(uint *)(param_1 + 0xac) = param_2;
  if (param_2 < 5) {
    if (param_2 == 3) {
      FUN_0880701c(param_1,10,1,0);
      iVar2 = *(int *)(param_1 + 0x94);
    }
    else {
      FUN_0880701c(param_1,9,1,0);
      iVar2 = *(int *)(param_1 + 0x94);
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 0x94);
  }
  *(undefined1 *)(param_1 + 0x27) = 0;
  if (iVar2 == 0) {
    uVar5 = 0;
    puVar6 = &DAT_089b4820;
    iVar2 = param_1;
    do {
      iVar1 = FUN_08805638(0x360);
      iVar4 = 0;
      if (iVar1 != 0) {
        FUN_0880cd58(iVar1);
        *(undefined **)(iVar1 + 0xb0) = &DAT_089cb1a8;
        *(undefined4 *)(iVar1 + 800) = 0;
        *(undefined4 *)(iVar1 + 0x324) = 0;
        *(undefined4 *)(iVar1 + 0x328) = 0;
        *(undefined4 *)(iVar1 + 0x32c) = 0;
        *(undefined4 *)(iVar1 + 0x330) = 0;
        *(undefined1 *)(iVar1 + 0x358) = 0;
        *(undefined1 *)(iVar1 + 0x359) = 0;
        uVar3 = 0;
        iVar4 = iVar1;
        do {
          *(undefined4 *)(iVar4 + 0x334) = 0;
          uVar3 = uVar3 + 1;
          iVar4 = iVar4 + 4;
        } while (uVar3 < 8);
        *(undefined **)(iVar1 + 0xb0) = &DAT_089cde28;
        iVar4 = iVar1;
      }
      if (iVar4 != 0) {
        if (uVar5 < 2) {
          iVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),6);
          uVar7 = *(undefined4 *)(iVar1 + 0x30);
        }
        else {
          iVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x10);
          uVar7 = *(undefined4 *)(iVar1 + 0x30);
        }
        *(undefined4 *)(iVar4 + 0x2c) = uVar7;
        *(undefined4 *)(iVar4 + 0x30) = *(undefined4 *)(iVar1 + 0x34);
        *(undefined4 *)(iVar4 + 0x34) = *(undefined4 *)(iVar1 + 0x38);
        uVar7 = puVar6[1];
        uVar8 = puVar6[2];
        *(undefined4 *)(iVar4 + 0x44) = *puVar6;
        *(undefined4 *)(iVar4 + 0x48) = uVar7;
        *(undefined4 *)(iVar4 + 0x4c) = uVar8;
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        *(int *)(iVar2 + 0x70) = iVar4;
      }
      uVar5 = uVar5 + 1;
      puVar6 = puVar6 + 3;
      iVar2 = iVar2 + 4;
    } while (uVar5 < 4);
    FUN_0880462c(param_1,0x10016,param_1 + 0x2c);
  }
  return;
}

