// FUN_0894ac4c @ 0894ac4c (size 432)

void FUN_0894ac4c(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
  FUN_0880b30c(0x42200000,0x41f00000,0x41200000,param_1,param_1 + 0x324,param_1 + 0x2c);
  FUN_0880b43c(param_1,param_1 + 0x324,0x20,0x20,0x20,0x20);
  FUN_0880b9ec(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined2 *)(param_1 + 0x314) = 0x20;
  *(undefined2 *)(param_1 + 0x316) = 0;
  *(undefined1 *)(param_1 + 0x31c) = 1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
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
    *(undefined **)(iVar2 + 0xb0) = &DAT_089ccb18;
    iVar3 = iVar2;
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
    *(undefined4 *)(iVar3 + 0x78) = 0x41a00000;
    *(undefined4 *)(iVar3 + 0x7c) = 0;
    *(undefined4 *)(iVar3 + 0x80) = 0;
    *(undefined4 *)(iVar3 + 0x84) = 0;
    *(undefined4 *)(iVar3 + 0x88) = 0x41f00000;
    *(undefined4 *)(iVar3 + 0x8c) = 0;
    uVar1 = *(undefined2 *)(param_1 + 0x314);
    *(undefined1 *)(iVar3 + 0x94) = 1;
    *(undefined2 *)(iVar3 + 0x90) = uVar1;
    *(undefined2 *)(iVar3 + 0x92) = *(undefined2 *)(param_1 + 0x316);
    *(undefined1 *)(iVar3 + 0x95) = *(undefined1 *)(param_1 + 0x31c);
    *(int *)(param_1 + 0x70) = iVar3;
  }
  return;
}

