// FUN_08884890 @ 08884890 (size 808)

void FUN_08884890(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  iVar1 = FUN_08805638(0x360);
  iVar5 = 0;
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
    iVar5 = iVar1;
    do {
      *(undefined4 *)(iVar5 + 0x334) = 0;
      uVar4 = uVar4 + 1;
      iVar5 = iVar5 + 4;
    } while (uVar4 < 8);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089ccaf0;
    iVar5 = iVar1;
  }
  *(int *)(param_1 + 0x78) = iVar5;
  if (iVar5 == 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
    return;
  }
  *(int *)(iVar5 + 0x70) = param_1;
  *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x74) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(*(int *)(param_1 + 0x78) + 8);
  *(undefined2 *)(*(int *)(param_1 + 0x78) + 0x314) = 0x40;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbfc(0x41a00000,0x41c80000,0,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x314) = 0x40;
  *(undefined1 *)(param_1 + 0x31d) = 0;
  *(undefined2 *)(param_1 + 0x316) = 2;
  *(undefined1 *)(param_1 + 0x31c) = 7;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_0880701c(param_1,0,0,0x10);
  FUN_08807100(param_1);
  if (*(char *)(param_1 + 0x6b) == '\0') {
    *(undefined2 *)(param_1 + 0x66) = 0xc000;
    *(undefined4 *)(param_1 + 0x44) = 0xbfbc28f6;
    *(undefined4 *)(param_1 + 0x50) = 0xbca3d70a;
    uVar3 = *(undefined2 *)(param_1 + 0x66);
  }
  else {
    *(undefined2 *)(param_1 + 0x66) = 0x4000;
    *(undefined4 *)(param_1 + 0x44) = 0x3fbc28f6;
    *(undefined4 *)(param_1 + 0x50) = 0x3ca3d70a;
    *(undefined4 *)(param_1 + 0x88) = 0;
    iVar5 = 0;
    puVar6 = &DAT_089b1ea8;
    do {
      iVar2 = FUN_0880abc0(0x380);
      iVar1 = 0;
      if (iVar2 != 0) {
        FUN_0880ad38(iVar2);
        *(undefined **)(iVar2 + 0xb0) = &DAT_089ce8c8;
        iVar1 = iVar2;
      }
      if (iVar1 != 0) {
        *(undefined1 *)(iVar1 + 0x68) = 3;
        *(undefined1 *)(iVar1 + 0x69) = 0x1c;
        *(undefined1 *)(iVar1 + 0x6a) = 0;
        *(undefined1 *)(iVar1 + 0x6b) = 1;
        uVar7 = puVar6[1];
        uVar8 = puVar6[2];
        *(undefined4 *)(iVar1 + 0x2c) = *puVar6;
        *(undefined4 *)(iVar1 + 0x30) = uVar7;
        *(undefined4 *)(iVar1 + 0x34) = uVar8;
        if (iVar5 == 0) {
          *(undefined1 *)(iVar1 + 0x6b) = 3;
          *(int *)(param_1 + 0x88) = iVar1;
          *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(iVar1 + 8);
        }
      }
      iVar5 = iVar5 + 1;
      puVar6 = puVar6 + 3;
    } while (iVar5 < 4);
    uVar3 = *(undefined2 *)(param_1 + 0x66);
  }
  *(undefined2 *)(param_1 + 0x62) = uVar3;
  *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
  *(undefined2 *)(param_1 + 0x90) = 0;
  *(undefined2 *)(param_1 + 0x92) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}

