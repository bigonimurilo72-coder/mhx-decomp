// FUN_0893ddf4 @ 0893ddf4 (size 764)

void FUN_0893ddf4(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_34 [5];
  
  iVar3 = param_1 + 0x324;
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
  FUN_0880b30c(0x41200000,0x43020000,0x41200000,param_1,iVar3,(float *)(param_1 + 0x2c));
  FUN_0880b43c(param_1,iVar3,0x20,0x20,0x20,0x20);
  FUN_0880b414(param_1,iVar3,0x13,0x13,0x13,0x13);
  FUN_08806918(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  iVar1 = FUN_08805638(0x360);
  iVar3 = 0;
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
    uVar2 = 0;
    iVar3 = iVar1;
    do {
      *(undefined4 *)(iVar3 + 0x334) = 0;
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 4;
    } while (uVar2 < 8);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089ccb18;
    iVar3 = iVar1;
  }
  if (iVar3 == 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  else {
    *(undefined1 *)(iVar3 + 0x68) = 4;
    *(undefined1 *)(iVar3 + 0x69) = 0x70;
    *(undefined1 *)(iVar3 + 0x6a) = 0;
    *(undefined1 *)(iVar3 + 0x6b) = 0;
    *(int *)(iVar3 + 0x70) = param_1;
    *(undefined4 *)(iVar3 + 0x74) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(iVar3 + 0x78) = 0x40a00000;
    *(undefined4 *)(iVar3 + 0x7c) = 0;
    *(undefined4 *)(iVar3 + 0x80) = 0;
    *(undefined4 *)(iVar3 + 0x84) = 0;
    *(undefined4 *)(iVar3 + 0x88) = 0x43020000;
    *(undefined4 *)(iVar3 + 0x8c) = 0;
    *(undefined2 *)(iVar3 + 0x90) = 0x10;
    *(undefined1 *)(iVar3 + 0x94) = 1;
    *(undefined2 *)(iVar3 + 0x92) = 0;
    *(undefined1 *)(iVar3 + 0x95) = 7;
    *(int *)(param_1 + 0x70) = iVar3;
  }
  *(undefined4 *)(param_1 + 0x7c) = 0;
  local_34[0] = 0x42200000;
  local_34[1] = 0x42340000;
  local_34[2] = 0x42480000;
  local_34[3] = 0x42480000;
  local_34[4] = 0x42480000;
  iVar1 = FUN_08805638(0x360);
  iVar3 = 0;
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
    uVar2 = 0;
    iVar3 = iVar1;
    do {
      *(undefined4 *)(iVar3 + 0x334) = 0;
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 4;
    } while (uVar2 < 8);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cc848;
    iVar3 = iVar1;
  }
  *(int *)(param_1 + 0x7c) = iVar3;
  if (iVar3 == 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  else {
    uVar4 = *(undefined4 *)(param_1 + 0x34);
    uVar5 = local_34[*(byte *)(param_1 + 0x6b)];
    *(float *)(iVar3 + 0x2c) = *(float *)(param_1 + 0x2c) - 5.0;
    *(undefined4 *)(iVar3 + 0x30) = uVar5;
    *(undefined4 *)(iVar3 + 0x34) = uVar4;
    *(undefined1 *)(*(int *)(param_1 + 0x7c) + 0x24) = 0;
    *(int *)(*(int *)(param_1 + 0x7c) + 0x84) = param_1;
    *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x88) = *(undefined4 *)(param_1 + 8);
  }
  *(undefined4 *)(param_1 + 0x80) = 0;
  return;
}

