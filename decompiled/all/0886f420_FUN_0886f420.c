// FUN_0886f420 @ 0886f420 (size 292)

void FUN_0886f420(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (*(int *)(param_1 + 0x8c) != 0) {
    FUN_08840248(DAT_08a27a00);
    *(undefined4 *)(param_1 + 0x8c) = 0;
  }
  iVar1 = FUN_08805638(0x360);
  iVar2 = 0;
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
    uVar3 = 0;
    iVar2 = iVar1;
    do {
      *(undefined4 *)(iVar2 + 0x334) = 0;
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 4;
    } while (uVar3 < 8);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cc5c8;
    iVar2 = iVar1;
  }
  if (iVar2 != 0) {
    uVar4 = *(undefined4 *)(param_1 + 0x30);
    uVar5 = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(iVar2 + 0x30) = uVar4;
    *(undefined4 *)(iVar2 + 0x34) = uVar5;
    *(undefined2 *)(iVar2 + 0x66) = *(undefined2 *)(param_1 + 0x66);
  }
  iVar2 = *(int *)(param_1 + 0x7c);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x78) == *(int *)(param_1 + 8))) {
    *(undefined1 *)(iVar2 + 0x24) = 2;
    *(undefined4 *)(param_1 + 0x7c) = 0;
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

