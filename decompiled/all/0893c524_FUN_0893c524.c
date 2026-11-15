// FUN_0893c524 @ 0893c524 (size 644)

void FUN_0893c524(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
  iVar3 = param_1 + 0x324;
  if (*(char *)(param_1 + 0x6a) == '\0') {
    FUN_0880b30c(0x42200000,0x42700000,0x41200000,param_1,iVar3,param_1 + 0x2c);
  }
  else {
    FUN_0880b30c(0x42200000,0x42200000,0x41200000,param_1,iVar3,param_1 + 0x2c);
  }
  FUN_0880b78c(param_1,3);
  FUN_0880b43c(param_1,iVar3,0x20,0x20,0x20,0x20);
  FUN_0880b414(param_1,iVar3,0x18,0x18,0x18,0x18);
  FUN_08806918(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),1,0x8000000);
  FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),2,0x8000000);
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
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
  *(int *)(param_1 + 0x70) = iVar3;
  if (iVar3 == 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  else {
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(iVar3 + 8);
    *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x68) = 4;
    *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x69) = 0x70;
    *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x6a) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x6b) = 0;
    *(int *)(*(int *)(param_1 + 0x70) + 0x70) = param_1;
    *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x74) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x78) = 0x41a00000;
    *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x7c) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x80) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x84) = 0;
    if (*(char *)(param_1 + 0x6a) == '\0') {
      *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x88) = 0x42700000;
      iVar3 = *(int *)(param_1 + 0x70);
    }
    else {
      *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x88) = 0x42200000;
      iVar3 = *(int *)(param_1 + 0x70);
    }
    *(undefined4 *)(iVar3 + 0x8c) = 0;
    *(undefined2 *)(*(int *)(param_1 + 0x70) + 0x90) = 0x60;
    *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x94) = 1;
    *(undefined2 *)(*(int *)(param_1 + 0x70) + 0x92) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x95) = 7;
  }
  return;
}

