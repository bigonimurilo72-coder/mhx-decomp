// FUN_0883f258 @ 0883f258 (size 436)

void FUN_0883f258(int param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  if (param_2 == '\0') {
    iVar4 = *(int *)(param_1 + 0x37c);
    if (iVar4 == 0) {
      iVar4 = *(int *)(param_1 + 0x380);
    }
    else {
      (**(code **)(*(int *)(iVar4 + 0xb0) + 0xc))(iVar4 + *(short *)(*(int *)(iVar4 + 0xb0) + 8),3);
      iVar4 = *(int *)(param_1 + 0x380);
    }
    if (iVar4 == 0) {
      *(undefined4 *)(param_1 + 0x380) = 0;
    }
    else {
      (**(code **)(*(int *)(iVar4 + 0xb0) + 0xc))(iVar4 + *(short *)(*(int *)(iVar4 + 0xb0) + 8),3);
      *(undefined4 *)(param_1 + 0x380) = 0;
    }
    *(undefined4 *)(param_1 + 0x37c) = 0;
    return;
  }
  uVar5 = 0;
  iVar4 = param_1;
  while( true ) {
    iVar1 = FUN_088052c8(0x140);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      FUN_088074ac(iVar1);
      *(undefined **)(iVar1 + 0xb0) = &DAT_089ced48;
    }
    if (iVar1 == 0) {
      return;
    }
    if (uVar5 == 0) {
      uVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x14);
    }
    else {
      uVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),4);
    }
    iVar3 = FUN_08807928(iVar1,0x2c,uVar2);
    if (iVar3 == 0) break;
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      FUN_0895b234(*(undefined4 *)(iVar1 + 0xcc),1,0);
    }
    FUN_088044c8(iVar1);
    *(int *)(iVar4 + 0x37c) = iVar1;
    uVar5 = uVar5 + 1;
    iVar4 = iVar4 + 4;
    if (1 < uVar5) {
      return;
    }
  }
  (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
  return;
}

