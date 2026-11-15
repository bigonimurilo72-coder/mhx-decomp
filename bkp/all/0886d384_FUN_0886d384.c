// FUN_0886d384 @ 0886d384 (size 796)

void FUN_0886d384(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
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
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cc4b0;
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
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cc4d8;
    iVar3 = iVar1;
  }
  *(int *)(param_1 + 0x88) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 0x70) = param_1;
    *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x74) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x9c) = 0;
    *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(*(int *)(param_1 + 0x88) + 8);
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
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cc4d8;
    iVar3 = iVar1;
  }
  *(int *)(param_1 + 0x90) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 0x70) = param_1;
    *(undefined4 *)(*(int *)(param_1 + 0x90) + 0x74) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(*(int *)(param_1 + 0x90) + 0x9c) = 1;
    *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(*(int *)(param_1 + 0x90) + 8);
  }
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbfc(0x40a00000,0x42200000,0,0,0,0,param_1,param_1 + 0x2c4);
  if ((*(byte *)(param_1 + 0x6b) & 0x80) == 0) {
    *(undefined2 *)(param_1 + 0x66) = 0xc000;
    *(undefined2 *)(param_1 + 0x62) = 0xc000;
  }
  else {
    *(undefined2 *)(param_1 + 0x66) = 0x4000;
    *(undefined2 *)(param_1 + 0x62) = 0x4000;
  }
  *(undefined2 *)(param_1 + 0x314) = 0x10;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 3;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 5;
  }
  *(undefined1 *)(param_1 + 0x31c) = 1;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x328) = 0x41a00000;
  *(undefined4 *)(param_1 + 0x98) = 0;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  FUN_0880701c(param_1,0,0,0x10);
  FUN_08807100(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 1;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0x43480000;
  return;
}

