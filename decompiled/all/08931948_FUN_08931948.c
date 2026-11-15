// FUN_08931948 @ 08931948 (size 448)

void FUN_08931948(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  
  local_30 = *(undefined4 *)(param_1 + 0x2c);
  local_28 = *(undefined4 *)(param_1 + 0x34);
  local_2c = *(float *)(param_1 + 0x30) - 130.0;
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 4;
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
  FUN_0880b30c(0x41800000,0x43070000,0x41200000,param_1,param_1 + 0x324,&local_30);
  FUN_08806918(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_088072d4(param_1);
  FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0x3faaaaab;
  *(undefined4 *)(param_1 + 0x10) = 0;
  iVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),1);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(iVar1 + 0x34);
  iVar2 = FUN_08805638(0x360);
  iVar3 = 0;
  if (iVar2 != 0) {
    FUN_0880cd58(iVar2);
    *(undefined **)(iVar2 + 0xb0) = &DAT_089cb1a8;
    *(undefined4 *)(iVar2 + 800) = 0;
    *(undefined4 *)(iVar2 + 0x324) = 0;
    *(undefined4 *)(iVar2 + 0x328) = 0;
    *(undefined4 *)(iVar2 + 0x32c) = 0;
    *(undefined4 *)(iVar2 + 0x330) = 0;
    *(undefined1 *)(iVar2 + 0x358) = 0;
    *(undefined1 *)(iVar2 + 0x359) = 0;
    uVar4 = 0;
    iVar3 = iVar2;
    do {
      *(undefined4 *)(iVar3 + 0x334) = 0;
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 4;
    } while (uVar4 < 8);
    *(undefined **)(iVar2 + 0xb0) = &DAT_089cc6e0;
    iVar3 = iVar2;
  }
  *(int *)(param_1 + 0x70) = iVar3;
  if (iVar3 != 0) {
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(iVar3 + 8);
    *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x2c) = *(undefined4 *)(iVar1 + 0x30);
    *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x30) = *(undefined4 *)(iVar1 + 0x34);
    *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x6b) = 2;
  }
  return;
}

