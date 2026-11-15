// FUN_0888dbc0 @ 0888dbc0 (size 316)

void FUN_0888dbc0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x81;
  *(undefined1 *)(param_1 + 0x6a) = 7;
  FUN_08806b68(param_1);
  FUN_089267d8(param_1 + 0xf0);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  iVar1 = FUN_08805638(0x360);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xa0) = 0;
    iVar1 = 0;
  }
  else {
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
    iVar2 = iVar1;
    do {
      *(undefined4 *)(iVar2 + 0x334) = 0;
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 4;
    } while (uVar3 < 8);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cccf8;
    *(int *)(param_1 + 0xa0) = iVar1;
  }
  uVar4 = *(undefined4 *)(param_1 + 0x30);
  uVar5 = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(iVar1 + 0x30) = uVar4;
  *(undefined4 *)(iVar1 + 0x34) = uVar5;
  *(int *)(*(int *)(param_1 + 0xa0) + 0xac) = param_1;
  *(undefined4 *)(*(int *)(param_1 + 0xa0) + 0xa8) = *(undefined4 *)(param_1 + 8);
  return;
}

