// FUN_0893a974 @ 0893a974 (size 480)

void FUN_0893a974(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 4;
  FUN_0880b30c(0x42200000,0x41700000,0x41200000,param_1,param_1 + 0x324,param_1 + 0x2c);
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  FUN_0880701c(param_1,0,0,0x10);
  FUN_08807100(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  uVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0);
  iVar2 = FUN_0894523c(9,uVar1,param_1);
  *(int *)(param_1 + 0x70) = iVar2;
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(iVar2 + 8);
  }
  iVar3 = FUN_08805638(0x360);
  iVar2 = 0;
  if (iVar3 != 0) {
    FUN_0880cd58(iVar3);
    *(undefined **)(iVar3 + 0xb0) = &DAT_089cb1a8;
    *(undefined4 *)(iVar3 + 800) = 0;
    *(undefined4 *)(iVar3 + 0x324) = 0;
    *(undefined4 *)(iVar3 + 0x328) = 0;
    *(undefined4 *)(iVar3 + 0x32c) = 0;
    *(undefined4 *)(iVar3 + 0x330) = 0;
    *(undefined1 *)(iVar3 + 0x358) = 0;
    *(undefined1 *)(iVar3 + 0x359) = 0;
    uVar4 = 0;
    iVar2 = iVar3;
    do {
      *(undefined4 *)(iVar2 + 0x334) = 0;
      uVar4 = uVar4 + 1;
      iVar2 = iVar2 + 4;
    } while (uVar4 < 8);
    *(undefined **)(iVar3 + 0xb0) = &DAT_089ccb18;
    iVar2 = iVar3;
  }
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 0x68) = 4;
    *(undefined1 *)(iVar2 + 0x69) = 0x70;
    *(undefined1 *)(iVar2 + 0x6a) = 0;
    *(undefined1 *)(iVar2 + 0x6b) = 0;
    *(int *)(iVar2 + 0x70) = param_1;
    uVar1 = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(iVar2 + 0x78) = 0x41700000;
    *(undefined4 *)(iVar2 + 0x74) = uVar1;
    *(undefined4 *)(iVar2 + 0x7c) = 0;
    *(undefined4 *)(iVar2 + 0x80) = 0;
    *(undefined4 *)(iVar2 + 0x84) = 0;
    *(undefined4 *)(iVar2 + 0x88) = 0;
    *(undefined4 *)(iVar2 + 0x8c) = 0xc0a00000;
    *(undefined2 *)(iVar2 + 0x90) = 0xff;
    *(undefined1 *)(iVar2 + 0x94) = 0;
    *(undefined2 *)(iVar2 + 0x92) = 2;
    *(undefined1 *)(iVar2 + 0x95) = 0x15;
    *(int *)(param_1 + 0x78) = iVar2;
    *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(iVar2 + 8);
  }
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  return;
}

