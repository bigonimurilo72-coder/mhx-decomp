// FUN_088bae80 @ 088bae80 (size 728)

void FUN_088bae80(int param_1)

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
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
    FUN_0880da90(0x40c00000,0x41a00000,0,0,0,0,0,param_1,param_1 + 0x14c);
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    FUN_0880dbfc(0x40a00000,0x41880000,0x40000000,0,0,0,param_1,param_1 + 0x2c4);
    *(undefined2 *)(param_1 + 0x70) = 0;
    *(undefined2 *)(param_1 + 0x72) = 0xffff;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined1 *)(param_1 + 0x78) = 0;
    *(undefined1 *)(param_1 + 0x79) = 0;
    *(undefined1 *)(param_1 + 0x7a) = 0;
    FUN_08806918(param_1);
    FUN_08806dd4(param_1);
    FUN_088b9c74(param_1,0);
    FUN_088bd064(param_1);
    FUN_08807100(param_1);
    FUN_088072d4(param_1);
    FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
    *(undefined1 *)(param_1 + 0x6c) = 1;
    uVar2 = *(undefined4 *)(param_1 + 0xc4);
    if (DAT_08a27852 == '\0') {
      *(undefined2 *)(param_1 + 0x316) = 1;
    }
    else {
      *(undefined2 *)(param_1 + 0x316) = 2;
    }
    *(undefined1 *)(param_1 + 0x31c) = 1;
    *(undefined2 *)(param_1 + 0x66) = 0x4000;
    *(undefined2 *)(param_1 + 0x62) = 0x4000;
    uVar4 = 0;
    do {
      FUN_08963e5c(uVar2,uVar4 & 0xffff,0x8000000);
      uVar4 = uVar4 + 1;
      uVar2 = *(undefined4 *)(param_1 + 0xc4);
    } while ((int)uVar4 < 0x1c);
    FUN_08963ea4(uVar2,0,0x8000000);
    FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),1,0x8000000);
    FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),2,0x8000000);
    FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),3,0x8000000);
    FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),4,0x8000000);
    FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),5,0x8000000);
    FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),6,0x8000000);
    FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),0x1b,0x8000000);
    FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),9,0x8000000);
    FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),0xc,0x8000000);
    FUN_088ba098(param_1);
    FUN_088ba138(param_1);
    iVar3 = 0;
    iVar1 = 0;
    do {
      iVar3 = iVar3 + 1;
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xb4) + iVar1 + 0x30) + 2) = 0;
      iVar1 = iVar1 + 0x50;
    } while (iVar3 < 0xf);
    FUN_08960350(*(undefined4 *)(param_1 + 0xc4),*(undefined4 *)(param_1 + 0xc0));
    FUN_08916a9c(&DAT_089f22e0,1,0x10,3);
    *(undefined1 *)(param_1 + 0x24) = 1;
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x27) = 0;
  }
  return;
}

