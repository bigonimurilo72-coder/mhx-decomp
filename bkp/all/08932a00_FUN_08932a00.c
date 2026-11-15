// FUN_08932a00 @ 08932a00 (size 264)

void FUN_08932a00(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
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
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cc898;
    iVar2 = iVar1;
  }
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 0x68) = 4;
    *(undefined1 *)(iVar2 + 0x69) = 0x24;
    *(undefined1 *)(iVar2 + 0x6a) = 0;
    *(undefined1 *)(iVar2 + 0x6b) = 0;
    uVar4 = *(undefined4 *)(param_1 + 0x30);
    uVar5 = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(iVar2 + 0x30) = uVar4;
    *(undefined4 *)(iVar2 + 0x34) = uVar5;
    *(undefined4 *)(iVar2 + 0xa8) = *(undefined4 *)(param_1 + 8);
    *(int *)(iVar2 + 0xac) = param_1;
    *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(iVar2 + 8);
  }
  *(int *)(param_1 + 0x78) = iVar2;
  return;
}

