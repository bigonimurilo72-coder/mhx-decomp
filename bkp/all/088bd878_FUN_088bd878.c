// FUN_088bd878 @ 088bd878 (size 632)

void FUN_088bd878(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x8b;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  FUN_0880701c(param_1,0x1b,0,0x10);
  FUN_08807100(param_1);
  FUN_088072d4(param_1);
  FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  iVar2 = FUN_088052c8(0x140);
  iVar5 = 0;
  if (iVar2 != 0) {
    FUN_088074ac(iVar2);
    *(undefined **)(iVar2 + 0xb0) = &DAT_089cd590;
    iVar5 = iVar2;
  }
  *(int *)(param_1 + 0xa0) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 0x70) = param_1;
    *(undefined4 *)(*(int *)(param_1 + 0xa0) + 0x74) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(*(int *)(param_1 + 0xa0) + 8);
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0xc0499999;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
  FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),1,0x8000000);
  FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),2,0x8000000);
  FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),5,0x8000000);
  FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),6,0x8000000);
  FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),4,0x8000000);
  FUN_08804544(param_1,0x30090);
  iVar5 = 0;
  do {
    iVar2 = FUN_088052c8(0x140);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      FUN_088074ac(iVar2);
      *(undefined **)(iVar2 + 0xb0) = &DAT_089ced48;
    }
    if (iVar2 == 0) {
      return;
    }
    if (iVar5 == 0) {
      uVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),4);
    }
    else {
      uVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x12);
    }
    iVar4 = FUN_08807928(iVar2,0x10b,uVar3);
    if (iVar4 == 0) {
      (**(code **)(*(int *)(iVar2 + 0xb0) + 0xc))(iVar2 + *(short *)(*(int *)(iVar2 + 0xb0) + 8),3);
      sVar1 = *(short *)(param_1 + 0x66);
    }
    else {
      sVar1 = *(short *)(param_1 + 0x66);
    }
    if (sVar1 == -0x4000) {
      FUN_0895b234(*(undefined4 *)(iVar2 + 0xcc),1,0);
    }
    FUN_088044c8(iVar2);
    iVar5 = iVar5 + 1;
  } while (iVar5 < 2);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

