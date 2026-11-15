// FUN_0885dc7c @ 0885dc7c (size 236)

int FUN_0885dc7c(int param_1,undefined4 param_2,undefined1 param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  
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
    *(undefined **)(iVar2 + 0xb0) = &DAT_089cc030;
    iVar3 = iVar2;
  }
  if (iVar3 != 0) {
    uVar1 = *(undefined2 *)(param_1 + 0x66);
    *(undefined1 *)(iVar3 + 0x6b) = param_3;
    *(undefined2 *)(iVar3 + 0x66) = uVar1;
    *(int *)(iVar3 + 0xac) = param_1;
    uVar5 = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(iVar3 + 0xa0) = param_2;
    *(undefined4 *)(iVar3 + 0xa8) = uVar5;
  }
  return iVar3;
}

