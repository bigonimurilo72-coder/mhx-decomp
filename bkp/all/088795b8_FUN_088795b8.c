// FUN_088795b8 @ 088795b8 (size 696)

void FUN_088795b8(float param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  uVar5 = *param_3;
  uVar7 = param_3[1];
  uVar6 = param_3[2];
  *(undefined4 *)(param_2 + 0x70) = 0;
  *(undefined2 *)(param_2 + 0x314) = 4;
  *(undefined1 *)(param_2 + 0x31d) = 1;
  uVar2 = 4;
  if (DAT_08a27852 == '\0') {
    uVar2 = 2;
  }
  *(undefined2 *)(param_2 + 0x316) = uVar2;
  *(undefined1 *)(param_2 + 0x31c) = 1;
  *(undefined1 *)(param_2 + 0x68) = 4;
  *(undefined1 *)(param_2 + 0x69) = 0x1f;
  *(undefined1 *)(param_2 + 0x6a) = 0;
  FUN_08806918(param_2);
  FUN_08806dd4(param_2);
  *(undefined1 *)(param_2 + 0x6c) = 1;
  *(undefined2 *)(param_2 + 0x66) = 0xc000;
  *(ushort *)(param_2 + 0x14c) = *(ushort *)(param_2 + 0x14c) & 0xfffe;
  *(undefined4 *)(param_2 + 0x5c) = 0x3f000000;
  *(undefined1 *)(param_2 + 0x6b) = 0;
  *(ushort *)(param_2 + 0x14c) = *(ushort *)(param_2 + 0x14c) | 4;
  FUN_0880da90(0x40e33333,0x412b3333,0xc1300000,0,0,0,0,param_2,param_2 + 0x14c);
  *(ushort *)(param_2 + 0x2c4) = *(ushort *)(param_2 + 0x2c4) | 1;
  FUN_0880dbfc(0x40e33333,0x412b3333,0xc1300000,0,0,0,param_2,param_2 + 0x2c4);
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined1 *)(param_2 + 0x24) = 1;
  *(undefined1 *)(param_2 + 0x25) = 5;
  *(undefined1 *)(param_2 + 0x26) = 0;
  *(undefined4 *)(param_2 + 0x2c) = uVar5;
  *(undefined4 *)(param_2 + 0x30) = uVar7;
  *(undefined4 *)(param_2 + 0x34) = uVar6;
  *(float *)(param_2 + 0x80) = param_1;
  *(float *)(param_2 + 0x74) = *(float *)(param_2 + 0x2c) - 80.0;
  *(float *)(param_2 + 0x78) = *(float *)(param_2 + 0x2c) - 10.0;
  *(float *)(param_2 + 0x7c) = param_1 - 25.0;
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
    uVar4 = 0;
    iVar3 = iVar1;
    do {
      *(undefined4 *)(iVar3 + 0x334) = 0;
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 4;
    } while (uVar4 < 8);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cc7d0;
    iVar3 = iVar1;
  }
  *(int *)(param_2 + 0x70) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 0xac) = param_2;
    *(undefined4 *)(*(int *)(param_2 + 0x70) + 0xa8) = *(undefined4 *)(param_2 + 8);
  }
  FUN_0880701c(param_2,1,0,0x10);
  FUN_08807100(param_2);
  *(undefined4 *)(param_2 + 0x90) = 0;
  *(undefined4 *)(param_2 + 0x94) = 0;
  *(undefined4 *)(param_2 + 0x88) = 0;
  *(undefined4 *)(param_2 + 0x8c) = 0;
  return;
}

