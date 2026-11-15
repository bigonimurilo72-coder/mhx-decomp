// FUN_088af150 @ 088af150 (size 912)

void FUN_088af150(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
  *(undefined1 *)(param_1 + 0x69) = 0x88;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  FUN_0880da90(0x41700000,0x41f00000,0,0,0,0,0,param_1,param_1 + 0x14c);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbfc(0x41200000,0x41f00000,0,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x66) = 0xc000;
  *(undefined4 *)(param_1 + 0x328) = 0x41200000;
  *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
  *(undefined2 *)(param_1 + 0x314) = 0x20;
  *(undefined1 *)(param_1 + 0x31d) = 0;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 10;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 0xe;
  }
  *(undefined1 *)(param_1 + 0x31c) = 0x11;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_0880701c(param_1,0x2f,0,0);
  FUN_08807100(param_1);
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 6;
  *(undefined2 *)(param_1 + 0xa8) = 0;
  *(undefined2 *)(param_1 + 0xaa) = 0;
  *(undefined2 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  iVar1 = FUN_08805638(0x360);
  iVar3 = 0;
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
    uVar2 = 0;
    iVar3 = iVar1;
    do {
      *(undefined4 *)(iVar3 + 0x334) = 0;
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 4;
    } while (uVar2 < 8);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cd230;
    iVar3 = iVar1;
  }
  *(int *)(param_1 + 0x78) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 0x70) = param_1;
    *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x74) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(*(int *)(param_1 + 0x78) + 8);
  }
  FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),8,0x8000000);
  iVar1 = FUN_08805638(0x360);
  iVar3 = 0;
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
    uVar2 = 0;
    iVar3 = iVar1;
    do {
      *(undefined4 *)(iVar3 + 0x334) = 0;
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 4;
    } while (uVar2 < 8);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cd258;
    iVar3 = iVar1;
  }
  *(int *)(param_1 + 0x80) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 0x70) = param_1;
    *(undefined4 *)(*(int *)(param_1 + 0x80) + 0x74) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(*(int *)(param_1 + 0x80) + 8);
  }
  iVar1 = FUN_08805638(0x360);
  iVar3 = 0;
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
    uVar2 = 0;
    iVar3 = iVar1;
    do {
      *(undefined4 *)(iVar3 + 0x334) = 0;
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 4;
    } while (uVar2 < 8);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089ce278;
    iVar3 = iVar1;
  }
  *(int *)(param_1 + 0x88) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 0x84) = param_1;
    *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x88) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(*(int *)(param_1 + 0x88) + 8);
    *(float *)(*(int *)(param_1 + 0x88) + 0x2c) = *(float *)(param_1 + 0x2c) + 20.0;
    *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x30) = *(undefined4 *)(param_1 + 0x30);
    *(float *)(*(int *)(param_1 + 0x88) + 0x34) = *(float *)(param_1 + 0x34) + 10.0;
  }
  return;
}

