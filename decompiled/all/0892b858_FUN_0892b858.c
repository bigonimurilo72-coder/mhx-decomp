// FUN_0892b858 @ 0892b858 (size 284)

void FUN_0892b858(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  *(undefined4 *)(param_1 + 0x74) = 0;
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
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cc960;
    iVar2 = iVar1;
  }
  *(int *)(param_1 + 0x74) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0xac) = param_1;
    *(undefined4 *)(*(int *)(param_1 + 0x74) + 0xa8) = *(undefined4 *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0x74);
    uVar4 = *(undefined4 *)(param_1 + 0x30);
    uVar5 = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(iVar2 + 0x30) = uVar4;
    *(undefined4 *)(iVar2 + 0x34) = uVar5;
    if (*(int *)(param_1 + 0x78) == 0) {
      *(undefined1 *)(param_1 + 0x25) = 0;
      goto LAB_0892b958;
    }
    uVar4 = *(undefined4 *)(param_1 + 0x7c);
    **(undefined4 **)(param_1 + 0xcc) = uVar4;
    *(undefined4 *)(*(int *)(param_1 + 0xcc) + 4) = uVar4;
  }
  *(undefined1 *)(param_1 + 0x25) = 0;
LAB_0892b958:
  *(undefined1 *)(param_1 + 0x26) = 0;
  return;
}

