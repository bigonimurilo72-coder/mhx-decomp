// FUN_088fda30 @ 088fda30 (size 756)

void FUN_088fda30(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = FUN_08821754(&DAT_08a27828,DAT_08a2784c);
  if (iVar1 == 0) {
    FUN_0895a6d4(param_1);
    if (param_1 != 0) {
      (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
                (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x6a) = 0;
    if (DAT_08a27852 == '\0') {
      *(undefined2 *)(param_1 + 0x316) = 4;
    }
    else {
      *(undefined2 *)(param_1 + 0x316) = 6;
    }
    *(undefined2 *)(param_1 + 0x314) = 0x20;
    *(undefined1 *)(param_1 + 0x31c) = 10;
    *(undefined1 *)(param_1 + 0x31d) = 1;
    FUN_08806918(param_1);
    FUN_08806dd4(param_1);
    *(undefined1 *)(param_1 + 0x6c) = 1;
    FUN_0880701c(param_1,0,1,0x10);
    FUN_08807100(param_1);
    FUN_088072d4(param_1);
    FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    FUN_0880dbfc(0x41c1999a,0x41800000,0xc0400000,0,0,0,param_1,param_1 + 0x2c4);
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
    FUN_0880da90(0x41c9999a,0x3f800000,0,0,0,0,0,param_1,param_1 + 0x14c);
    *(undefined2 *)(param_1 + 0x62) = 0xc000;
    *(undefined1 *)(param_1 + 0x24) = 1;
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x27) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x70) = 0;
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
      *(undefined **)(iVar2 + 0xb0) = &DAT_089ce228;
      iVar1 = iVar2;
    }
    *(int *)(param_1 + 0x70) = iVar1;
    if (iVar1 != 0) {
      uVar4 = *(undefined4 *)(param_1 + 0x30);
      uVar5 = *(undefined4 *)(param_1 + 0x34);
      *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 *)(iVar1 + 0x30) = uVar4;
      *(undefined4 *)(iVar1 + 0x34) = uVar5;
      *(float *)(*(int *)(param_1 + 0x70) + 0x30) =
           *(float *)(*(int *)(param_1 + 0x70) + 0x30) - 50.0;
    }
    *(undefined4 *)(param_1 + 0x7c) = 0;
    if (*(int *)(param_1 + 0xc4) == 0) {
      *(undefined1 *)(param_1 + 0x24) = 2;
    }
    else {
      iVar1 = FUN_0894523c(10,*(undefined4 *)(*(int *)(param_1 + 0xc4) + 0x108),param_1);
      *(int *)(param_1 + 0x7c) = iVar1;
      if (iVar1 != 0) {
        uVar4 = *(undefined4 *)(param_1 + 0x30);
        uVar5 = *(undefined4 *)(param_1 + 0x34);
        *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
        *(undefined4 *)(iVar1 + 0x30) = uVar4;
        *(undefined4 *)(iVar1 + 0x34) = uVar5;
      }
    }
    FUN_08916a9c(&DAT_089f22e0,1,0x10,3);
    *(undefined4 *)(param_1 + 0x88) = 0;
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return;
}

