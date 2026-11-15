// FUN_08845ed8 @ 08845ed8 (size 104)

void FUN_08845ed8(int param_1)

{
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(0x40f00000,0x41700000,0x40f00000,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x314) = 99;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined1 *)(param_1 + 0x31c) = 0xe;
  return;
}

