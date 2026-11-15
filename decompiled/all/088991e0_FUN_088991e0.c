// FUN_088991e0 @ 088991e0 (size 720)

void FUN_088991e0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_08821754(&DAT_08a27828,DAT_08a2784c);
  if (iVar1 == 0) {
    FUN_0895a6d4(param_1);
    if (param_1 != 0) {
      (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
                (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
    }
  }
  else {
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
    FUN_0880da90(0x41300000,0x41b00000,0,0,0,0,0,param_1,param_1 + 0x14c);
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    FUN_0880dbc0(0x41300000,0,0x41300000,0,param_1,param_1 + 0x2c4);
    FUN_08806918(param_1);
    FUN_08806dd4(param_1);
    FUN_0880701c(param_1,0,0,0x10);
    FUN_08807100(param_1);
    *(undefined1 *)(param_1 + 0x6c) = 0;
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),0x13,0x8000000);
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined1 *)(param_1 + 0x72) = 0;
    *(undefined1 *)(param_1 + 0x74) = 1;
    *(undefined1 *)(param_1 + 0x75) = 1;
    *(undefined2 *)(param_1 + 0x66) = 0xc000;
    *(undefined2 *)(param_1 + 0x62) = 0xc000;
    FUN_08898624(param_1);
    *(undefined4 *)(param_1 + 0x328) = 0x41300000;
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
      *(undefined **)(iVar2 + 0xb0) = &DAT_089ccf00;
      iVar1 = iVar2;
    }
    *(int *)(param_1 + 0xa0) = iVar1;
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(iVar1 + 8);
      *(int *)(*(int *)(param_1 + 0xa0) + 0xa8) = param_1;
      *(undefined4 *)(*(int *)(param_1 + 0xa0) + 0xac) = *(undefined4 *)(param_1 + 8);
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
      *(undefined **)(iVar2 + 0xb0) = &DAT_089ccf28;
      iVar1 = iVar2;
    }
    *(int *)(param_1 + 0x98) = iVar1;
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(iVar1 + 8);
      *(int *)(*(int *)(param_1 + 0x98) + 0xa8) = param_1;
      *(undefined4 *)(*(int *)(param_1 + 0x98) + 0xac) = *(undefined4 *)(param_1 + 8);
    }
    FUN_08916a9c(&DAT_089f22e0,1,0x10,3);
    *(undefined1 *)(param_1 + 0x24) = 1;
  }
  return;
}

