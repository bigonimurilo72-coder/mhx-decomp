// FUN_0887c534 @ 0887c534 (size 636)

void FUN_0887c534(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  
  bVar1 = *(byte *)(param_1 + 0x6b);
  if (bVar1 == 0) {
    uVar2 = FUN_088058ac(param_1);
    *(undefined2 *)(param_1 + 0x66) = uVar2;
    uVar2 = *(undefined2 *)(param_1 + 0x66);
    *(undefined4 *)(param_1 + 0x7c) = 0x41c80000;
  }
  else if (bVar1 < 2) {
    *(undefined2 *)(param_1 + 0x66) = 0x4000;
    uVar2 = *(undefined2 *)(param_1 + 0x66);
    *(undefined4 *)(param_1 + 0x7c) = 0x42480000;
  }
  else if (bVar1 < 3) {
    *(undefined2 *)(param_1 + 0x66) = 0xc000;
    uVar2 = *(undefined2 *)(param_1 + 0x66);
    *(undefined4 *)(param_1 + 0x7c) = 0x42480000;
  }
  else {
    uVar2 = FUN_088058ac(param_1);
    *(undefined2 *)(param_1 + 0x66) = uVar2;
    uVar2 = *(undefined2 *)(param_1 + 0x66);
    *(undefined4 *)(param_1 + 0x7c) = 0x42480000;
  }
  *(undefined2 *)(param_1 + 0x62) = uVar2;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  iVar3 = FUN_08805638(0x360);
  iVar4 = 0;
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
    uVar6 = 0;
    iVar4 = iVar3;
    do {
      *(undefined4 *)(iVar4 + 0x334) = 0;
      uVar6 = uVar6 + 1;
      iVar4 = iVar4 + 4;
    } while (uVar6 < 8);
    *(undefined **)(iVar3 + 0xb0) = &DAT_089cc8c0;
    iVar4 = iVar3;
  }
  *(int *)(param_1 + 0xa0) = iVar4;
  if (iVar4 == 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
    return;
  }
  *(int *)(iVar4 + 0xac) = param_1;
  *(undefined4 *)(*(int *)(param_1 + 0xa0) + 0xa8) = *(undefined4 *)(param_1 + 8);
  uVar5 = *(undefined4 *)(*(int *)(param_1 + 0xa0) + 8);
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
  *(undefined4 *)(param_1 + 0x9c) = uVar5;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbfc(0x40f00000,0x41400000,0,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined4 *)(param_1 + 0x328) = 0x40a00000;
  *(undefined2 *)(param_1 + 0x314) = 0xc;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 3;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 5;
  }
  *(undefined1 *)(param_1 + 0x31c) = 1;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_0880701c(param_1,0,0,0x10);
  FUN_08807100(param_1);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  return;
}

