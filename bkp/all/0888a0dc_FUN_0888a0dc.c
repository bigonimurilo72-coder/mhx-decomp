// FUN_0888a0dc @ 0888a0dc (size 336)

void FUN_0888a0dc(int param_1)

{
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x80;
  *(undefined1 *)(param_1 + 0x6a) = 1;
  *(undefined2 *)(param_1 + 0x314) = 0x10;
  *(undefined1 *)(param_1 + 0x31c) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 0;
  *(undefined2 *)(param_1 + 0x316) = 0;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbfc(0x40800000,0x41900000,0,0,0,0,param_1,param_1 + 0x2c4);
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  FUN_0880da90(0x40c00000,0x41900000,0,0,0,0,0,param_1,param_1 + 0x14c);
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  FUN_08806a34(param_1,0x18004);
  FUN_08806ef8(param_1,0x18004);
  FUN_0880701c(param_1,0,1,0x10);
  FUN_08807100(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x70) = 0;
  *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
  return;
}

