// FUN_0886ca08 @ 0886ca08 (size 532)

void FUN_0886ca08(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  FUN_0880da5c(0x40a00000,0,0,0,param_1,param_1 + 0x14c);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(0x40a00000,0,0,0,param_1,param_1 + 0x2c4);
  uVar1 = FUN_088058ac(param_1);
  *(undefined2 *)(param_1 + 0x66) = uVar1;
  if (*(short *)(param_1 + 0x66) == -0x4000) {
    *(undefined4 *)(param_1 + 0x44) = 0xc0400000;
  }
  else {
    *(undefined4 *)(param_1 + 0x44) = 0x40400000;
  }
  *(short *)(param_1 + 0x62) = *(short *)(param_1 + 0x66);
  *(undefined2 *)(param_1 + 0x314) = 2;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 2;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 4;
  }
  *(undefined1 *)(param_1 + 0x31c) = 1;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_0880701c(param_1,7,0,0x10);
  FUN_08807100(param_1);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  FUN_08804544(param_1,0x10041);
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
    uVar5 = 0;
    iVar4 = iVar2;
    do {
      *(undefined4 *)(iVar4 + 0x334) = 0;
      uVar5 = uVar5 + 1;
      iVar4 = iVar4 + 4;
    } while (uVar5 < 8);
    *(undefined **)(iVar2 + 0xb0) = &DAT_089cc460;
    iVar4 = iVar2;
  }
  if (iVar4 == 0) {
    uVar1 = *(undefined2 *)(param_1 + 0x66);
  }
  else {
    *(int *)(iVar4 + 0x70) = param_1;
    *(undefined4 *)(iVar4 + 0x74) = *(undefined4 *)(param_1 + 8);
    uVar1 = *(undefined2 *)(param_1 + 0x66);
  }
  uVar3 = FUN_0894eac0(param_1 + 0xf0,param_1,0x83,uVar1,0);
  *(undefined4 *)(param_1 + 0x88) = uVar3;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 1;
  return;
}

