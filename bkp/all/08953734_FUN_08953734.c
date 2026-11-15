// FUN_08953734 @ 08953734 (size 508)

void FUN_08953734(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  iVar1 = FUN_0880abc0(0x380);
  iVar2 = 0;
  if (iVar1 != 0) {
    FUN_0880ad38(iVar1);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089ce8a8;
    iVar2 = iVar1;
  }
  if (iVar2 == 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
    return;
  }
  *(undefined1 *)(iVar2 + 0x68) = 3;
  *(undefined1 *)(iVar2 + 0x69) = 0x1b;
  *(undefined1 *)(iVar2 + 0x6a) = 0;
  *(undefined1 *)(iVar2 + 0x6b) = 0;
  uVar4 = *(undefined4 *)(param_1 + 0x30);
  uVar5 = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(iVar2 + 0x30) = uVar4;
  *(undefined4 *)(iVar2 + 0x34) = uVar5;
  *(int *)(iVar2 + 0x70) = param_1;
  *(undefined4 *)(iVar2 + 0x84) = *(undefined4 *)(param_1 + 8);
  *(int *)(param_1 + 0x7c) = iVar2;
  iVar1 = 0;
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(iVar2 + 8);
  iVar2 = FUN_08805638(0x360);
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
    uVar3 = 0;
    iVar1 = iVar2;
    do {
      *(undefined4 *)(iVar1 + 0x334) = 0;
      uVar3 = uVar3 + 1;
      iVar1 = iVar1 + 4;
    } while (uVar3 < 8);
    *(undefined **)(iVar2 + 0xb0) = &DAT_089cc0f8;
    iVar1 = iVar2;
  }
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
    return;
  }
  *(undefined1 *)(iVar1 + 0x68) = 4;
  *(undefined1 *)(iVar1 + 0x69) = 7;
  *(undefined1 *)(iVar1 + 0x6a) = 0;
  *(undefined1 *)(iVar1 + 0x6b) = 0;
  *(float *)(iVar1 + 0x2c) = *(float *)(param_1 + 0x2c) + 20.0;
  *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(param_1 + 0x30);
  uVar4 = *(undefined4 *)(param_1 + 0x34);
  *(int *)(iVar1 + 0x70) = param_1;
  *(undefined4 *)(iVar1 + 0x34) = uVar4;
  *(undefined4 *)(iVar1 + 0x78) = *(undefined4 *)(param_1 + 8);
  *(int *)(param_1 + 0x70) = iVar1;
  uVar4 = *(undefined4 *)(iVar1 + 8);
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined4 *)(param_1 + 0x80) = uVar4;
  *(undefined1 *)(param_1 + 0x25) = 0;
  return;
}

