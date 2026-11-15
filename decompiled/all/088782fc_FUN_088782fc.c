// FUN_088782fc @ 088782fc (size 652)

void FUN_088782fc(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  *(undefined2 *)(param_1 + 0x314) = 3;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  uVar1 = 4;
  if (DAT_08a27852 == '\0') {
    uVar1 = 2;
  }
  *(undefined2 *)(param_1 + 0x316) = uVar1;
  *(undefined1 *)(param_1 + 0x31c) = 1;
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x1f;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_0880701c(param_1,0,0,0x10);
  uVar1 = FUN_088058ac(param_1);
  *(undefined2 *)(param_1 + 0x66) = uVar1;
  *(undefined4 *)(param_1 + 0x5c) = 0x3f000000;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbfc(0x40e33333,0x412b3333,0xc1300000,0,0,0,param_1,param_1 + 0x2c4);
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  FUN_0880da90(0x40e33333,0x412b3333,0xc1300000,0,0,0,0,param_1,param_1 + 0x14c);
  FUN_08807100(param_1);
  FUN_088072d4(param_1);
  FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(float *)(param_1 + 0x74) = *(float *)(param_1 + 0x2c) - 40.0;
  *(float *)(param_1 + 0x78) = *(float *)(param_1 + 0x2c) + 40.0;
  *(float *)(param_1 + 0x80) = *(float *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(float *)(param_1 + 0x7c) = *(float *)(param_1 + 0x30) - 30.0;
  iVar2 = FUN_08805638(0x360);
  iVar3 = 0;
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
    uVar4 = 0;
    iVar3 = iVar2;
    do {
      *(undefined4 *)(iVar3 + 0x334) = 0;
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 4;
    } while (uVar4 < 8);
    *(undefined **)(iVar2 + 0xb0) = &DAT_089cc7d0;
    iVar3 = iVar2;
  }
  *(int *)(param_1 + 0x70) = iVar3;
  if (iVar3 == 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  else {
    *(int *)(iVar3 + 0xac) = param_1;
    *(undefined4 *)(*(int *)(param_1 + 0x70) + 0xa8) = *(undefined4 *)(param_1 + 8);
  }
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0x94) = 1;
  return;
}

