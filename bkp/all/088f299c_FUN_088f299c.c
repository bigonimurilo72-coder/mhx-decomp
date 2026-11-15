// FUN_088f299c @ 088f299c (size 636)

void FUN_088f299c(int param_1)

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
    *(undefined1 *)(param_1 + 0x6a) = 0;
    if (DAT_08a27852 == '\0') {
      *(undefined2 *)(param_1 + 0x316) = 8;
    }
    else {
      *(undefined2 *)(param_1 + 0x316) = 0xc;
    }
    *(undefined2 *)(param_1 + 0x314) = 0x20;
    *(undefined1 *)(param_1 + 0x31c) = 0;
    *(undefined1 *)(param_1 + 0x31d) = 1;
    FUN_08806918(param_1);
    FUN_08806dd4(param_1);
    *(undefined1 *)(param_1 + 0x6c) = 1;
    FUN_0880701c(param_1,0,0,0x10);
    FUN_08807100(param_1);
    FUN_088072d4(param_1);
    FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
    FUN_089637e8(*(undefined4 *)(param_1 + 0xc4),8,DAT_089b4dc8,DAT_089b4dcc);
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    FUN_0880dbfc(0x41940000,0x418c0000,0xc1940000,0,0,0,param_1,param_1 + 0x2c4);
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
    FUN_0880da90(0x41940000,0x418c0000,0xc1940000,0,0,0,0,param_1,param_1 + 0x14c);
    *(undefined1 *)(param_1 + 0x24) = 1;
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x78) = 0;
    *(undefined4 *)(param_1 + 0x74) = 0;
    iVar1 = FUN_08805638(0x360);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x74) = 0;
    }
    else {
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
      *(undefined **)(iVar1 + 0xb0) = &DAT_089ce0a8;
      *(int *)(param_1 + 0x74) = iVar1;
    }
    *(undefined4 *)(param_1 + 0x7c) = 0;
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined4 *)(param_1 + 0x84) = 0;
    *(undefined4 *)(param_1 + 0x88) = 1;
    *(undefined4 *)(param_1 + 0x14) = 0;
    FUN_08916a9c(&DAT_089f22e0,1,0x10,3);
  }
  return;
}

