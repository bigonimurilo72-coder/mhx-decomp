// FUN_088cd148 @ 088cd148 (size 660)

void FUN_088cd148(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x8c;
  *(undefined1 *)(param_1 + 0x6a) = 4;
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
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cd730;
    iVar3 = iVar1;
  }
  *(int *)(param_1 + 0x70) = iVar3;
  if (iVar3 != 0) {
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(iVar3 + 8);
    *(int *)(*(int *)(param_1 + 0x70) + 0xa8) = param_1;
    *(undefined4 *)(*(int *)(param_1 + 0x70) + 0xac) = *(undefined4 *)(param_1 + 8);
    *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x68) = 4;
    *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x69) = 0x8c;
    *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x6a) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x6b) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x2c) = 0x45426000;
    *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x30) = 0x439b0000;
    *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x34) = 0;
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
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cd5b0;
    iVar3 = iVar1;
  }
  *(int *)(param_1 + 0x78) = iVar3;
  if (iVar3 != 0) {
    *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(iVar3 + 8);
    *(int *)(*(int *)(param_1 + 0x78) + 0xa8) = param_1;
    *(undefined4 *)(*(int *)(param_1 + 0x78) + 0xac) = *(undefined4 *)(param_1 + 8);
    *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x68) = 4;
    *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x69) = 0x8b;
    *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x6a) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x6b) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x2c) = 0x45516000;
    *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x30) = 0x439b0000;
    *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x34) = 0;
  }
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) & 0xfffe;
  *(undefined1 *)(param_1 + 0x82) = 0;
  *(undefined1 *)(param_1 + 0x83) = 0;
  *(undefined1 *)(param_1 + 0x80) = 0;
  *(undefined1 *)(param_1 + 0x81) = 0;
  *(undefined2 *)(param_1 + 0x314) = 0;
  *(undefined1 *)(param_1 + 0x31d) = 0;
  *(undefined1 *)(param_1 + 0x31c) = 1;
  *(undefined1 *)(param_1 + 0x6c) = 0;
  *(undefined2 *)(param_1 + 0x316) = 0;
  FUN_08916494(&DAT_089f22e0,6);
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

