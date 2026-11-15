// FUN_088f6d78 @ 088f6d78 (size 1760)

void FUN_088f6d78(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_08821754(&DAT_08a27828,DAT_08a2784c);
  if (iVar1 == 0) {
    FUN_08963e5c(*(undefined4 *)(DAT_089f2a00 + 0x140),0xb0,0x8000000);
    FUN_08963ea4(*(undefined4 *)(DAT_089f2a00 + 0x140),0x39,0x8000000);
    iVar1 = FUN_0894523c(7,param_1 + 0xf0,param_1);
    *(int *)(param_1 + 0x98) = iVar1;
    if (iVar1 != 0) {
      FUN_0880b470(iVar1,iVar1 + 0x324,8,0,0,0);
    }
    FUN_0895a6d4(param_1);
    if (param_1 != 0) {
      (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
                (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
    }
  }
  else {
    iVar2 = FUN_088185c8(&DAT_089f2a00,0x8b,1);
    iVar1 = DAT_089f2a04;
    if (iVar2 == 0) {
      iVar1 = FUN_0880abc0(0x380);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x88) = 0;
        iVar1 = 0;
      }
      else {
        FUN_0880ad38(iVar1);
        *(undefined **)(iVar1 + 0xb0) = &DAT_089ce120;
        *(int *)(param_1 + 0x88) = iVar1;
      }
    }
    else {
      *(int *)(param_1 + 0x88) = DAT_089f2a04;
    }
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(iVar1 + 8);
      *(undefined1 *)(*(int *)(param_1 + 0x88) + 0x68) = 3;
      *(undefined1 *)(*(int *)(param_1 + 0x88) + 0x69) = 0x8b;
      *(undefined1 *)(*(int *)(param_1 + 0x88) + 0x6a) = 1;
      *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x2c) = 0x456f6000;
      *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x30) = 0x43de8000;
      *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x34) = 0x40a00000;
      *(int *)(*(int *)(param_1 + 0x88) + 0x70) = param_1;
      *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x74) = *(undefined4 *)(param_1 + 8);
    }
    iVar2 = FUN_088185c8(&DAT_089f2a00,0x8b,0);
    iVar1 = DAT_089f2a04;
    if (iVar2 == 0) {
      iVar1 = FUN_0880abc0(0x380);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x90) = 0;
        iVar1 = 0;
      }
      else {
        FUN_0880ad38(iVar1);
        *(undefined **)(iVar1 + 0xb0) = &DAT_089ce120;
        *(int *)(param_1 + 0x90) = iVar1;
      }
    }
    else {
      *(int *)(param_1 + 0x90) = DAT_089f2a04;
    }
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(iVar1 + 8);
      *(undefined1 *)(*(int *)(param_1 + 0x90) + 0x68) = 3;
      *(undefined1 *)(*(int *)(param_1 + 0x90) + 0x69) = 0x8b;
      *(undefined1 *)(*(int *)(param_1 + 0x90) + 0x6a) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x90) + 0x2c) = 0x45642000;
      *(undefined4 *)(*(int *)(param_1 + 0x90) + 0x30) = 0x43de8000;
      *(undefined4 *)(*(int *)(param_1 + 0x90) + 0x34) = 0x40a00000;
      *(int *)(*(int *)(param_1 + 0x90) + 0x70) = param_1;
      *(undefined4 *)(*(int *)(param_1 + 0x90) + 0x74) = *(undefined4 *)(param_1 + 8);
    }
    iVar1 = FUN_0894523c(7,param_1 + 0xf0,param_1);
    *(int *)(param_1 + 0x98) = iVar1;
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(iVar1 + 8);
    }
    FUN_08963ea4(*(undefined4 *)(DAT_089f2a00 + 0x140),0xb0,0x8000000);
    FUN_08963e5c(*(undefined4 *)(DAT_089f2a00 + 0x140),0x39,0x8000000);
    iVar2 = FUN_08805638(0x360);
    iVar1 = 0;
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
      iVar1 = iVar2;
      do {
        *(undefined4 *)(iVar1 + 0x334) = 0;
        uVar3 = uVar3 + 1;
        iVar1 = iVar1 + 4;
      } while (uVar3 < 8);
      *(undefined **)(iVar2 + 0xb0) = &DAT_089ce140;
      iVar1 = iVar2;
    }
    *(int *)(param_1 + 0x70) = iVar1;
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(iVar1 + 8);
      *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x68) = 4;
      *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x69) = 0x99;
      *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x6a) = 1;
      *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x2c) = 0x4569c000;
      *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x30) = 0x43dd4000;
      *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x34) = 0xc0e00000;
      *(int *)(*(int *)(param_1 + 0x70) + 0x70) = param_1;
      *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x74) = *(undefined4 *)(param_1 + 8);
    }
    iVar2 = FUN_08805638(0x360);
    iVar1 = 0;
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
      iVar1 = iVar2;
      do {
        *(undefined4 *)(iVar1 + 0x334) = 0;
        uVar3 = uVar3 + 1;
        iVar1 = iVar1 + 4;
      } while (uVar3 < 8);
      *(undefined **)(iVar2 + 0xb0) = &DAT_089ce168;
      iVar1 = iVar2;
    }
    *(int *)(param_1 + 0x78) = iVar1;
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(iVar1 + 8);
      *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x68) = 4;
      *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x69) = 0x99;
      *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x6a) = 2;
      *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x6b) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x2c) = 0x456c4000;
      *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x30) = 0x43ea8000;
      *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x34) = 0xc1f00000;
      *(int *)(*(int *)(param_1 + 0x78) + 0x70) = param_1;
      *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x74) = *(undefined4 *)(param_1 + 8);
    }
    iVar2 = FUN_08805638(0x360);
    iVar1 = 0;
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
      iVar1 = iVar2;
      do {
        *(undefined4 *)(iVar1 + 0x334) = 0;
        uVar3 = uVar3 + 1;
        iVar1 = iVar1 + 4;
      } while (uVar3 < 8);
      *(undefined **)(iVar2 + 0xb0) = &DAT_089ce168;
      iVar1 = iVar2;
    }
    *(int *)(param_1 + 0x80) = iVar1;
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(iVar1 + 8);
      *(undefined1 *)(*(int *)(param_1 + 0x80) + 0x68) = 4;
      *(undefined1 *)(*(int *)(param_1 + 0x80) + 0x69) = 0x99;
      *(undefined1 *)(*(int *)(param_1 + 0x80) + 0x6a) = 2;
      *(undefined1 *)(*(int *)(param_1 + 0x80) + 0x6b) = 1;
      *(undefined4 *)(*(int *)(param_1 + 0x80) + 0x2c) = 0x45674000;
      *(undefined4 *)(*(int *)(param_1 + 0x80) + 0x30) = 0x43ea8000;
      *(undefined4 *)(*(int *)(param_1 + 0x80) + 0x34) = 0xc1f00000;
      *(int *)(*(int *)(param_1 + 0x80) + 0x70) = param_1;
      *(undefined4 *)(*(int *)(param_1 + 0x80) + 0x74) = *(undefined4 *)(param_1 + 8);
    }
    FUN_08916a9c(&DAT_089f22e0,1,0x10,3);
    FUN_08963e5c(*(undefined4 *)(DAT_089f2a00 + 0x140),0x5c,0x8000000);
    FUN_08963e5c(*(undefined4 *)(DAT_089f2a00 + 0x140),0x5d,0x8000000);
    FUN_08963e5c(*(undefined4 *)(DAT_089f2a00 + 0x140),0x93,0x8000000);
    FUN_08963e5c(*(undefined4 *)(DAT_089f2a00 + 0x140),0x94,0x8000000);
    FUN_08963e5c(*(undefined4 *)(DAT_089f2a00 + 0x140),0x95,0x8000000);
    FUN_08963e5c(*(undefined4 *)(DAT_089f2a00 + 0x140),0xab,0x8000000);
    FUN_08963e5c(*(undefined4 *)(DAT_089f2a00 + 0x140),0xac,0x8000000);
    FUN_08963ea4(*(undefined4 *)(DAT_089f2a00 + 0x140),0xb2,0x8000000);
    *(undefined1 *)(param_1 + 0x24) = 1;
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined2 *)(param_1 + 0xae) = 0;
    *(undefined1 *)(param_1 + 0xac) = 1;
    *(undefined1 *)(param_1 + 0xad) = 0;
  }
  return;
}

