// FUN_088fbbd8 @ 088fbbd8 (size 368)

void FUN_088fbbd8(int param_1,undefined2 param_2)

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
    *(undefined **)(iVar1 + 0xb0) = &DAT_089ce1d8;
    iVar2 = iVar1;
  }
  if (iVar2 != 0) {
    *(byte *)(iVar2 + 0x6b) = *(byte *)(param_1 + 0x6b) | 2;
    uVar4 = *(undefined4 *)(param_1 + 0x30);
    uVar5 = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(iVar2 + 0x30) = uVar4;
    *(undefined4 *)(iVar2 + 0x34) = uVar5;
    FUN_08926514(0x3fc00000,param_2,iVar2 + 0x44);
    *(undefined2 *)(iVar2 + 0x7e) = param_2;
    *(undefined4 *)(iVar2 + 0x98) = *(undefined4 *)(param_1 + 0x98);
    *(undefined4 *)(iVar2 + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
    *(undefined4 *)(iVar2 + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
    *(float *)(iVar2 + 0x80) = *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x98);
    *(float *)(iVar2 + 0x84) = *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x9c);
    *(undefined4 *)(iVar2 + 0x88) = *(undefined4 *)(param_1 + 0x88);
    *(undefined4 *)(iVar2 + 0x8c) = *(undefined4 *)(param_1 + 0x8c);
    *(undefined4 *)(iVar2 + 0x90) = *(undefined4 *)(param_1 + 0x90);
    uVar4 = *(undefined4 *)(param_1 + 0x94);
    *(int *)(iVar2 + 0x70) = param_1;
    *(undefined4 *)(iVar2 + 0x94) = uVar4;
    *(undefined4 *)(iVar2 + 0x74) = *(undefined4 *)(param_1 + 8);
  }
  return;
}

