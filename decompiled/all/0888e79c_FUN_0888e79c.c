// FUN_0888e79c @ 0888e79c (size 128)

void FUN_0888e79c(int param_1)

{
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(0x40a00000,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x314) = 0;
  *(undefined1 *)(param_1 + 0x31d) = 0;
  *(ushort *)(param_1 + 0x316) = (ushort)DAT_08a27852 * 2 + 4;
  *(undefined1 *)(param_1 + 0x31c) = 1;
  *(undefined1 *)(param_1 + 0x6c) = 0;
  *(undefined2 *)(param_1 + 0x72) = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  return;
}

