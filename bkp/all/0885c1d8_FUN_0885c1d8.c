// FUN_0885c1d8 @ 0885c1d8 (size 468)

void FUN_0885c1d8(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_08805638(0x360);
  iVar2 = 0;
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
    iVar2 = iVar1;
    do {
      *(undefined4 *)(iVar2 + 0x334) = 0;
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 4;
    } while (uVar3 < 8);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cbf68;
    iVar2 = iVar1;
  }
  *(int *)(param_1 + 0x74) = iVar2;
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x70) = param_1, *(int *)(param_1 + 0x74) != 0)) {
    *(undefined1 *)(param_1 + 0x24) = 1;
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    FUN_0880dbfc(0x41a00000,0x41c80000,0,0,0,0,param_1,param_1 + 0x2c4);
    *(undefined2 *)(param_1 + 0x314) = 0x40;
    *(undefined1 *)(param_1 + 0x31d) = 1;
    *(undefined2 *)(param_1 + 0x316) = 2;
    *(undefined1 *)(param_1 + 0x31c) = 7;
    FUN_08806918(param_1);
    FUN_08806dd4(param_1);
    *(undefined1 *)(param_1 + 0x6c) = 1;
    FUN_0880701c(param_1,0,0,0x10);
    FUN_08807100(param_1);
    *(undefined2 *)(param_1 + 0x66) = 0x4000;
    *(undefined2 *)(param_1 + 0x62) = 0x4000;
    *(undefined4 *)(param_1 + 0x44) = 0x3f7ae148;
    *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
    if (*(byte *)(param_1 + 0x6b) == 0) {
      *(undefined4 *)(param_1 + 0x7c) = 0;
      *(undefined4 *)(param_1 + 0x80) = 0x24;
    }
    else if (*(byte *)(param_1 + 0x6b) < 2) {
      *(undefined4 *)(param_1 + 0x7c) = 0x24;
      *(undefined4 *)(param_1 + 0x80) = 0x21;
    }
    *(undefined4 *)(param_1 + 0x78) = 0;
    *(undefined2 *)(param_1 + 0x88) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

