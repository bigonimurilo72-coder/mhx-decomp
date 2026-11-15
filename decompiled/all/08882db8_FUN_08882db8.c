// FUN_08882db8 @ 08882db8 (size 840)

void FUN_08882db8(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  iVar2 = FUN_08805638(0x360);
  iVar4 = 0;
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
    iVar4 = iVar2;
    do {
      *(undefined4 *)(iVar4 + 0x334) = 0;
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 4;
    } while (uVar3 < 8);
    *(undefined **)(iVar2 + 0xb0) = &DAT_089cca78;
    iVar4 = iVar2;
  }
  *(int *)(param_1 + 0x70) = iVar4;
  if (iVar4 == 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
    return;
  }
  *(int *)(iVar4 + 0x70) = param_1;
  iVar4 = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x74) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(*(int *)(param_1 + 0x70) + 8);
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
    iVar4 = iVar2;
    do {
      *(undefined4 *)(iVar4 + 0x334) = 0;
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 4;
    } while (uVar3 < 8);
    *(undefined **)(iVar2 + 0xb0) = &DAT_089ccaa0;
    iVar4 = iVar2;
  }
  *(int *)(param_1 + 0x78) = iVar4;
  if (iVar4 == 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
    return;
  }
  *(int *)(iVar4 + 0x70) = param_1;
  *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x74) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(*(int *)(param_1 + 0x78) + 8);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(0x41000000,0,0x40800000,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x314) = 4;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined2 *)(param_1 + 0x316) = 4;
  if (DAT_08a27852 != '\0') {
    *(undefined2 *)(param_1 + 0x316) = 6;
  }
  *(undefined1 *)(param_1 + 0x31c) = 1;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(float *)(param_1 + 0x80) = *(float *)(param_1 + 0x2c) - 60.0;
  *(float *)(param_1 + 0x84) = *(float *)(param_1 + 0x2c) + 60.0;
  uVar1 = FUN_088058ac(param_1);
  *(undefined2 *)(param_1 + 0x66) = uVar1;
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    *(undefined2 *)(param_1 + 0x62) = 0x2000;
    *(undefined4 *)(param_1 + 0x44) = 0x3f000000;
    *(float *)(param_1 + 0x88) = *(float *)(param_1 + 0x2c) + 20.0;
    *(undefined2 *)(param_1 + 0x8c) = *(undefined2 *)(param_1 + 0x62);
    *(undefined2 *)(param_1 + 0x8e) = 0x100;
  }
  else {
    *(undefined2 *)(param_1 + 0x62) = 0xe000;
    *(undefined4 *)(param_1 + 0x44) = 0xbf000000;
    *(float *)(param_1 + 0x88) = *(float *)(param_1 + 0x2c) - 20.0;
    *(undefined2 *)(param_1 + 0x8c) = *(undefined2 *)(param_1 + 0x62);
    *(undefined2 *)(param_1 + 0x8e) = 0xff00;
  }
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_0880701c(param_1,0xe,0,0x10);
  FUN_08807100(param_1);
  *(undefined4 *)(param_1 + 0x328) = 0x40800000;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 2;
  *(undefined1 *)(param_1 + 0x26) = 0;
  return;
}

