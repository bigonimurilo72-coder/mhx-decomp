// FUN_0885dd68 @ 0885dd68 (size 196)

int FUN_0885dd68(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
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
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cc058;
    iVar2 = iVar1;
  }
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0xac) = param_1;
    *(undefined4 *)(iVar2 + 0xa8) = *(undefined4 *)(param_1 + 8);
  }
  return iVar2;
}

