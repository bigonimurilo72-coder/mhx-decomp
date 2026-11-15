// FUN_088e0320 @ 088e0320 (size 736)

void FUN_088e0320(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x94;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  *(undefined2 *)(param_1 + 0x314) = 0x20;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  uVar2 = 4;
  if (DAT_08a27852 == '\0') {
    uVar2 = 2;
  }
  *(undefined2 *)(param_1 + 0x316) = uVar2;
  *(undefined1 *)(param_1 + 0x31c) = 9;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_0880701c(param_1,0,0,0x10);
  *(undefined2 *)(param_1 + 0x66) = 0xc000;
  *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(0x40933333,0,0x41ec0000,0,param_1,param_1 + 0x2c4);
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  FUN_0880da90(0x41c00000,0x42080000,0,0,0,0,0,param_1,param_1 + 0x14c);
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x328) = 0x41a00000;
  FUN_08807100(param_1);
  FUN_088072d4(param_1);
  FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
  *(undefined4 *)(param_1 + 0x70) = 0;
  iVar1 = FUN_08805638(0x360);
  iVar4 = 0;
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
    iVar4 = iVar1;
    do {
      *(undefined4 *)(iVar4 + 0x334) = 0;
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 4;
    } while (uVar3 < 8);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cdce8;
    iVar4 = iVar1;
  }
  *(int *)(param_1 + 0x70) = iVar4;
  if (iVar4 == 0) {
    *(undefined1 *)(param_1 + 0x24) = 2;
  }
  else {
    *(int *)(iVar4 + 0xac) = param_1;
    *(undefined4 *)(*(int *)(param_1 + 0x70) + 0xa8) = *(undefined4 *)(param_1 + 8);
  }
  *(undefined4 *)(param_1 + 0x84) = 0;
  iVar1 = FUN_08805638(0x360);
  iVar4 = 0;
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
    iVar4 = iVar1;
    do {
      *(undefined4 *)(iVar4 + 0x334) = 0;
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 4;
    } while (uVar3 < 8);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cdd10;
    iVar4 = iVar1;
  }
  *(int *)(param_1 + 0x84) = iVar4;
  if (iVar4 == 0) {
    *(undefined1 *)(param_1 + 0x24) = 2;
  }
  else {
    *(int *)(iVar4 + 0xac) = param_1;
    *(undefined4 *)(*(int *)(param_1 + 0x84) + 0xa8) = *(undefined4 *)(param_1 + 8);
  }
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  return;
}

