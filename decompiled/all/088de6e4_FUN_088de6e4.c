// FUN_088de6e4 @ 088de6e4 (size 328)

void FUN_088de6e4(int param_1)

{
  undefined4 uVar1;
  
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
  *(undefined2 *)(param_1 + 0x314) = 0x48;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined2 *)(param_1 + 0x316) = 0;
  *(undefined1 *)(param_1 + 0x31c) = 3;
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x93;
  *(undefined1 *)(param_1 + 0x6a) = 1;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  FUN_088dc630(param_1);
  FUN_08807100(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(0x41280000,0,0,0x41100000,param_1,param_1 + 0x2c4);
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  FUN_0880da5c(0x41280000,0,0,0x41100000,param_1,param_1 + 0x14c);
  *(undefined2 *)(param_1 + 0x66) = 0xc000;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
  *(undefined4 *)(param_1 + 0x7c) = 0;
  uVar1 = FUN_089451d0(3,param_1 + 0xf0);
  *(undefined4 *)(param_1 + 0x7c) = uVar1;
  *(undefined2 *)(param_1 + 0x84) = 0;
  return;
}

