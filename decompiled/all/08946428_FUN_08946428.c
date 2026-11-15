// FUN_08946428 @ 08946428 (size 460)

void FUN_08946428(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0xc1700000;
  local_30 = *(undefined4 *)(param_1 + 0x2c);
  local_2c = *(undefined4 *)(param_1 + 0x30);
  local_28 = *(undefined4 *)(param_1 + 0x34);
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 4;
  FUN_0880b30c(0x41a00000,0x41700000,0x41a00000,param_1,param_1 + 0x324,&local_30);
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
    *(undefined **)(iVar1 + 0xb0) = &DAT_089ccb18;
    iVar2 = iVar1;
  }
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 0x68) = 4;
    *(undefined1 *)(iVar2 + 0x69) = 0x70;
    *(undefined1 *)(iVar2 + 0x6a) = 0;
    *(undefined1 *)(iVar2 + 0x6b) = 0;
    *(int *)(iVar2 + 0x70) = param_1;
    *(undefined4 *)(iVar2 + 0x74) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(iVar2 + 0x78) = 0x41200000;
    *(undefined4 *)(iVar2 + 0x7c) = 0;
    *(undefined4 *)(iVar2 + 0x80) = 0xc0a00000;
    *(undefined4 *)(iVar2 + 0x84) = 0x40400000;
    *(undefined4 *)(iVar2 + 0x88) = 0;
    *(undefined4 *)(iVar2 + 0x8c) = 0xc1700000;
    *(undefined2 *)(iVar2 + 0x90) = 0;
    *(undefined1 *)(iVar2 + 0x94) = 1;
    if (DAT_08a27852 == '\0') {
      *(undefined2 *)(iVar2 + 0x92) = 0xc;
    }
    else {
      *(undefined2 *)(iVar2 + 0x92) = 0x12;
    }
    *(undefined1 *)(iVar2 + 0x95) = 0x15;
    *(int *)(param_1 + 0x88) = iVar2;
    *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(iVar2 + 8);
  }
  return;
}

