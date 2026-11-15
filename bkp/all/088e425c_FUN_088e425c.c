// FUN_088e425c @ 088e425c (size 888)

void FUN_088e425c(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(0x41000000,0xc1200000,0x41700000,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x314) = 0x40;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined2 *)(param_1 + 0x66) = 0xc000;
  *(undefined2 *)(param_1 + 0x316) = 0;
  *(undefined1 *)(param_1 + 0x31c) = 10;
  *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_0880701c(param_1,0,0,0x10);
  FUN_08807100(param_1);
  iVar2 = FUN_08805638(0x360);
  iVar5 = 0;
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
    iVar5 = iVar2;
    do {
      *(undefined4 *)(iVar5 + 0x334) = 0;
      uVar4 = uVar4 + 1;
      iVar5 = iVar5 + 4;
    } while (uVar4 < 8);
    *(undefined **)(iVar2 + 0xb0) = &DAT_089cdd88;
    iVar5 = iVar2;
  }
  *(int *)(param_1 + 0x7c) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 0x70) = param_1;
    *(undefined1 *)(*(int *)(param_1 + 0x7c) + 0x6b) = 0;
  }
  iVar2 = FUN_08805638(0x360);
  iVar5 = 0;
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
    iVar5 = iVar2;
    do {
      *(undefined4 *)(iVar5 + 0x334) = 0;
      uVar4 = uVar4 + 1;
      iVar5 = iVar5 + 4;
    } while (uVar4 < 8);
    *(undefined **)(iVar2 + 0xb0) = &DAT_089cdd88;
    iVar5 = iVar2;
  }
  *(int *)(param_1 + 0x80) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 0x70) = param_1;
    *(undefined1 *)(*(int *)(param_1 + 0x80) + 0x6b) = 1;
  }
  iVar2 = FUN_08805638(0x360);
  iVar5 = 0;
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
    iVar5 = iVar2;
    do {
      *(undefined4 *)(iVar5 + 0x334) = 0;
      uVar4 = uVar4 + 1;
      iVar5 = iVar5 + 4;
    } while (uVar4 < 8);
    *(undefined **)(iVar2 + 0xb0) = &DAT_089cdd88;
    iVar5 = iVar2;
  }
  *(int *)(param_1 + 0x84) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 0x70) = param_1;
    *(undefined1 *)(*(int *)(param_1 + 0x84) + 0x6b) = 2;
  }
  iVar5 = param_1 + 0xf0;
  uVar3 = FUN_089451d0(0,iVar5);
  *(undefined4 *)(param_1 + 0x70) = uVar3;
  FUN_08946228(uVar3);
  uVar3 = FUN_089451d0(1,iVar5);
  *(undefined4 *)(param_1 + 0x74) = uVar3;
  FUN_08946228(uVar3);
  uVar3 = FUN_089451d0(2,iVar5);
  *(undefined4 *)(param_1 + 0x78) = uVar3;
  FUN_08946228(uVar3);
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0x42700000;
  *(undefined4 *)(param_1 + 0x14) = 0x42b40000;
  bVar1 = FUN_08922efc(&DAT_08a27878);
  *(byte *)(param_1 + 0x9a) = bVar1 & 7;
  *(undefined1 *)(param_1 + 0x9b) = *(undefined1 *)(param_1 + 0x9a);
  *(undefined2 *)(param_1 + 0x98) = 0;
  FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),0,0x8000000);
  FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),8,0x8000000);
  FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),0xb,0x8000000);
  *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xb4) + 0x80) + 2) = 1;
  *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xb4) + 0x1c0) + 2) = 1;
  FUN_08980a1c(&DAT_08a27a18,0x9504);
  FUN_08960350(*(undefined4 *)(param_1 + 0xc4),*(undefined4 *)(param_1 + 0xc0));
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  return;
}

