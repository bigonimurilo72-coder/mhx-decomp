// FUN_0894cf58 @ 0894cf58 (size 272)

int FUN_0894cf58(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar4 = *param_2;
  uVar3 = param_2[1];
  uVar5 = param_2[2];
  iVar1 = FUN_088052c8(0x140);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_088074ac(iVar1);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089ced48;
  }
  if (iVar1 != 0) {
    FUN_089267d8(iVar1 + 0xf0);
    *(undefined4 *)(iVar1 + 0x120) = uVar4;
    *(undefined4 *)(iVar1 + 0x124) = uVar3;
    *(undefined4 *)(iVar1 + 0x128) = uVar5;
    iVar2 = FUN_08807928(iVar1,param_1,iVar1 + 0xf0);
    if (iVar2 != 0) {
      return iVar1;
    }
    (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
  }
  return 0;
}

