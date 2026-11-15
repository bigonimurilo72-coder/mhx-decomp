// FUN_0892e668 @ 0892e668 (size 180)

void FUN_0892e668(int param_1)

{
  *(undefined1 *)(param_1 + 0x68) = 3;
  *(undefined1 *)(param_1 + 0x69) = 5;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(0x41200000,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x314) = 3;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined2 *)(param_1 + 0x316) = 0;
  *(undefined1 *)(param_1 + 0x31c) = 1;
  FUN_08806918(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
  *(undefined1 *)(param_1 + 0x24) = 1;
  return;
}

