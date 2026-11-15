// FUN_088c78e0 @ 088c78e0 (size 284)

void FUN_088c78e0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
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
    if (iVar4 == 0) {
      uVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),4);
    }
    else {
      uVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x14);
    }
    iVar3 = FUN_08807928(iVar1,0x118,uVar2);
    if (iVar3 == 0) break;
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      FUN_0895b234(*(undefined4 *)(iVar1 + 0xcc),1,0);
    }
    FUN_088044c8(iVar1);
    iVar4 = iVar4 + 1;
    if (1 < iVar4) {
      return;
    }
  }
  (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
  return;
}

