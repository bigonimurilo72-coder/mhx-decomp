// FUN_088e7c6c @ 088e7c6c (size 432)

void FUN_088e7c6c(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  
  if (DAT_08a2784d == '\0') {
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
    *(undefined2 *)(param_1 + 0x314) = 0x20;
    *(undefined1 *)(param_1 + 0x31d) = 1;
    if (DAT_08a27852 == '\0') {
      *(undefined2 *)(param_1 + 0x316) = 5;
    }
    else {
      *(undefined2 *)(param_1 + 0x316) = 8;
    }
    *(undefined1 *)(param_1 + 0x31c) = 0xb;
    FUN_08806918(param_1);
    FUN_08806dd4(param_1);
    FUN_088e6900(param_1,0);
    FUN_08807100(param_1);
    *(undefined1 *)(param_1 + 0x6c) = 1;
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) & 0xfffe;
    FUN_0880dbc0(0x41500000,0,0xbfc00000,0,param_1,param_1 + 0x2c4);
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
    FUN_0880da5c(0x41780000,0,0xbfc00000,0,param_1,param_1 + 0x14c);
    *(undefined1 *)(param_1 + 0x24) = 1;
    uVar1 = FUN_088058ac(param_1);
    *(undefined2 *)(param_1 + 0x66) = uVar1;
    *(undefined4 *)(param_1 + 0x94) = 0;
    uVar2 = 0;
    iVar3 = param_1;
    do {
      *(undefined4 *)(iVar3 + 0x70) = 0;
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 4;
    } while (uVar2 < 4);
    *(undefined2 *)(param_1 + 0x8c) = 0;
    *(undefined2 *)(param_1 + 0x8e) = 0;
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined4 *)(param_1 + 0x84) = 0;
    *(undefined2 *)(param_1 + 0x88) = 0;
    *(undefined2 *)(param_1 + 0x8a) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  FUN_088184e0(&DAT_089f2a00,1);
  return;
}

