// FUN_08845fa4 @ 08845fa4 (size 116)

void FUN_08845fa4(int param_1)

{
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbfc(0x41400000,0xc1200000,0xc1700000,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x314) = 99;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined1 *)(param_1 + 0x31c) = 0xe;
  return;
}

