// FUN_0887e534 @ 0887e534 (size 256)

void FUN_0887e534(int param_1)

{
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  FUN_0880da5c(0x40000000,0,0xc1f00000,0,param_1,param_1 + 0x14c);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(0x40000000,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined2 *)(param_1 + 0x314) = 0;
  *(undefined2 *)(param_1 + 0x316) = 1;
  *(undefined1 *)(param_1 + 0x31c) = 1;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  FUN_089267d8(param_1 + 0xf0);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  FUN_08807928(param_1,0x88,param_1 + 0xf0);
  return;
}

