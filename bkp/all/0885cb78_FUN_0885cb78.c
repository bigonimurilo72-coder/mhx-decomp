// FUN_0885cb78 @ 0885cb78 (size 356)

void FUN_0885cb78(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
  FUN_0880da90(0x40c00000,0x41400000,0,0,0,0,0,param_1,param_1 + 0x14c);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(0x40e00000,0,0x40e00000,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x314) = 3;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 4;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 6;
  }
  *(undefined1 *)(param_1 + 0x31c) = 1;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  uVar1 = FUN_0885cfd0(param_1);
  *(undefined2 *)(param_1 + 0x66) = uVar1;
  *(undefined2 *)(param_1 + 0x62) = uVar1;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x328) = 0x40a00000;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x27) = 2;
  uVar2 = FUN_08922efc(&DAT_08a27878);
  *(uint *)(param_1 + 0x78) = uVar2 % 3 + 1;
  FUN_0885d05c(param_1,0);
  FUN_08807100(param_1);
  return;
}

