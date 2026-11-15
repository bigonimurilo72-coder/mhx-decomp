// FUN_08860664 @ 08860664 (size 628)

void FUN_08860664(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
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
    *(undefined **)(iVar2 + 0xb0) = &DAT_089cc0a8;
    iVar4 = iVar2;
  }
  *(int *)(param_1 + 0x70) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 0x80) = param_1;
    *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x84) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(*(int *)(param_1 + 0x70) + 8);
  }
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
    *(undefined **)(iVar2 + 0xb0) = &DAT_089cc0d0;
    iVar4 = iVar2;
  }
  *(int *)(param_1 + 0x78) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 0x80) = param_1;
    *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x84) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(*(int *)(param_1 + 0x78) + 8);
  }
  if ((*(int *)(param_1 + 0x70) != 0) && (*(int *)(param_1 + 0x78) != 0)) {
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
    *(undefined1 *)(param_1 + 0x24) = 1;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    uVar1 = FUN_088601ac(param_1);
    *(undefined2 *)(param_1 + 0x66) = uVar1;
    *(undefined2 *)(param_1 + 0x62) = uVar1;
    FUN_0885ff90(param_1,1);
    *(undefined2 *)(param_1 + 0x314) = 8;
    *(undefined1 *)(param_1 + 0x31d) = 1;
    if (DAT_08a27852 == '\0') {
      *(undefined2 *)(param_1 + 0x316) = 3;
    }
    else {
      *(undefined2 *)(param_1 + 0x316) = 5;
    }
    *(undefined1 *)(param_1 + 0x31c) = 0xb;
    FUN_08806918(param_1);
    FUN_088072d4(param_1);
    FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
    FUN_08806dd4(param_1);
    *(undefined1 *)(param_1 + 0x6c) = 1;
    FUN_0880701c(param_1,0,0,0x10);
    FUN_08807100(param_1);
    *(undefined4 *)(param_1 + 0x328) = 0x41200000;
    return;
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

