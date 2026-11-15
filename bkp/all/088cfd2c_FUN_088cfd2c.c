// FUN_088cfd2c @ 088cfd2c (size 308)

void FUN_088cfd2c(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  *(undefined4 *)(param_1 + 0x7c) = 0;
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
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cc2b0;
    iVar2 = iVar1;
  }
  *(int *)(param_1 + 0x7c) = iVar2;
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 0x68) = 4;
    *(undefined1 *)(*(int *)(param_1 + 0x7c) + 0x69) = 0xc;
    *(undefined1 *)(*(int *)(param_1 + 0x7c) + 0x6a) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x7c) + 0x6b) = 0;
    iVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),7);
    *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x2c) = *(undefined4 *)(iVar2 + 0x30);
    iVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),7);
    *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x30) = *(undefined4 *)(iVar2 + 0x34);
    iVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),7);
    *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x34) = *(undefined4 *)(iVar2 + 0x38);
    *(int *)(*(int *)(param_1 + 0x7c) + 0x70) = param_1;
    *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x74) = *(undefined4 *)(param_1 + 8);
  }
  return;
}

