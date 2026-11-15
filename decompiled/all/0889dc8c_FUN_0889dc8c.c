// FUN_0889dc8c @ 0889dc8c (size 1288)

void FUN_0889dc8c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = FUN_08821754(&DAT_08a27828,DAT_08a2784c);
  if (iVar1 == 0) {
    FUN_0895a6d4(param_1);
    if (param_1 != 0) {
      (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
                (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
    }
  }
  else {
    uVar2 = FUN_08818718(&DAT_089f2a00,0x10000);
    *(undefined4 *)(param_1 + 0x78) = uVar2;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
    FUN_0880da90(0x41700000,0x41c00000,0,0,0,0,0,param_1,param_1 + 0x14c);
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    FUN_0880dbfc(0x40e00000,0x41c00000,0,0,0,0,param_1,param_1 + 0x2c4);
    FUN_08806918(param_1);
    FUN_08806dd4(param_1);
    FUN_0880701c(param_1,0,0,0x10);
    FUN_08807100(param_1);
    *(undefined1 *)(param_1 + 0x6c) = 1;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined2 *)(param_1 + 0x66) = 0xc000;
    *(undefined2 *)(param_1 + 0x62) = 0xc000;
    *(undefined4 *)(param_1 + 0x328) = 0x41700000;
    iVar3 = FUN_08805638(0x360);
    iVar1 = 0;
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
      uVar4 = 0;
      iVar1 = iVar3;
      do {
        *(undefined4 *)(iVar1 + 0x334) = 0;
        uVar4 = uVar4 + 1;
        iVar1 = iVar1 + 4;
      } while (uVar4 < 8);
      *(undefined **)(iVar3 + 0xb0) = &DAT_089cd040;
      iVar1 = iVar3;
    }
    *(int *)(param_1 + 0xa8) = iVar1;
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(iVar1 + 8);
      *(int *)(*(int *)(param_1 + 0xa8) + 0xa8) = param_1;
      *(undefined4 *)(*(int *)(param_1 + 0xa8) + 0xac) = *(undefined4 *)(param_1 + 8);
    }
    *(undefined1 *)(param_1 + 0x70) = 1;
    *(undefined1 *)(param_1 + 0x71) = 0;
    *(undefined1 *)(param_1 + 0x73) = 0;
    iVar3 = FUN_08805638(0x360);
    iVar1 = 0;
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
      uVar4 = 0;
      iVar1 = iVar3;
      do {
        *(undefined4 *)(iVar1 + 0x334) = 0;
        uVar4 = uVar4 + 1;
        iVar1 = iVar1 + 4;
      } while (uVar4 < 8);
      *(undefined **)(iVar3 + 0xb0) = &DAT_089cd018;
      iVar1 = iVar3;
    }
    *(int *)(param_1 + 0x80) = iVar1;
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(iVar1 + 8);
      *(int *)(*(int *)(param_1 + 0x80) + 0xa8) = param_1;
      *(undefined4 *)(*(int *)(param_1 + 0x80) + 0xac) = *(undefined4 *)(param_1 + 8);
      *(undefined1 *)(*(int *)(param_1 + 0x80) + 0x6b) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x80) + 0x6d) = 0;
    }
    iVar3 = FUN_08805638(0x360);
    iVar1 = 0;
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
      uVar4 = 0;
      iVar1 = iVar3;
      do {
        *(undefined4 *)(iVar1 + 0x334) = 0;
        uVar4 = uVar4 + 1;
        iVar1 = iVar1 + 4;
      } while (uVar4 < 8);
      *(undefined **)(iVar3 + 0xb0) = &DAT_089cd018;
      iVar1 = iVar3;
    }
    *(int *)(param_1 + 0x88) = iVar1;
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(iVar1 + 8);
      *(int *)(*(int *)(param_1 + 0x88) + 0xa8) = param_1;
      *(undefined4 *)(*(int *)(param_1 + 0x88) + 0xac) = *(undefined4 *)(param_1 + 8);
      *(undefined1 *)(*(int *)(param_1 + 0x88) + 0x6b) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x88) + 0x6d) = 1;
    }
    iVar3 = FUN_08805638(0x360);
    iVar1 = 0;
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
      uVar4 = 0;
      iVar1 = iVar3;
      do {
        *(undefined4 *)(iVar1 + 0x334) = 0;
        uVar4 = uVar4 + 1;
        iVar1 = iVar1 + 4;
      } while (uVar4 < 8);
      *(undefined **)(iVar3 + 0xb0) = &DAT_089cd018;
      iVar1 = iVar3;
    }
    *(int *)(param_1 + 0x90) = iVar1;
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(iVar1 + 8);
      *(int *)(*(int *)(param_1 + 0x90) + 0xa8) = param_1;
      *(undefined4 *)(*(int *)(param_1 + 0x90) + 0xac) = *(undefined4 *)(param_1 + 8);
      *(undefined1 *)(*(int *)(param_1 + 0x90) + 0x6b) = 1;
      *(undefined1 *)(*(int *)(param_1 + 0x90) + 0x6d) = 0;
    }
    if (DAT_08a2784c == '\t') {
      *(undefined4 *)(param_1 + 0x98) = 0;
    }
    else {
      iVar3 = FUN_08805638(0x360);
      iVar1 = 0;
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
        uVar4 = 0;
        iVar1 = iVar3;
        do {
          *(undefined4 *)(iVar1 + 0x334) = 0;
          uVar4 = uVar4 + 1;
          iVar1 = iVar1 + 4;
        } while (uVar4 < 8);
        *(undefined **)(iVar3 + 0xb0) = &DAT_089cd018;
        iVar1 = iVar3;
      }
      *(int *)(param_1 + 0x98) = iVar1;
      if (iVar1 != 0) {
        *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(iVar1 + 8);
        *(int *)(*(int *)(param_1 + 0x98) + 0xa8) = param_1;
        *(undefined4 *)(*(int *)(param_1 + 0x98) + 0xac) = *(undefined4 *)(param_1 + 8);
        *(undefined1 *)(*(int *)(param_1 + 0x98) + 0x6b) = 1;
        *(undefined1 *)(*(int *)(param_1 + 0x98) + 0x6d) = 1;
      }
    }
    FUN_08916a9c(&DAT_089f22e0,1,0x10,3);
    *(undefined1 *)(param_1 + 0x24) = 1;
  }
  return;
}

