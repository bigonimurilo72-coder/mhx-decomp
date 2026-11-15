// FUN_088cdccc @ 088cdccc (size 288)

void FUN_088cdccc(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x90;
  *(undefined1 *)(param_1 + 0x6a) = 3;
  iVar1 = FUN_08806918(param_1);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  else {
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    FUN_0880dbc0(0x40a00000,0,0,-*(float *)(param_1 + 0x34),param_1,param_1 + 0x2c4);
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
    FUN_0880da5c(0x40a00000,0,0,-*(float *)(param_1 + 0x34),param_1,param_1 + 0x14c);
    *(undefined2 *)(param_1 + 0x314) = 1;
    *(undefined1 *)(param_1 + 0x31d) = 1;
    uVar2 = 4;
    if (DAT_08a27852 == '\0') {
      uVar2 = 2;
    }
    *(undefined2 *)(param_1 + 0x66) = 0xc000;
    *(undefined2 *)(param_1 + 0x316) = uVar2;
    *(undefined1 *)(param_1 + 0x31c) = 0xd;
    *(undefined1 *)(param_1 + 0x6c) = 1;
    *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
    *(undefined1 *)(param_1 + 0x24) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}

