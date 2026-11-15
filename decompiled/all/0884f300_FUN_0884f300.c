// FUN_0884f300 @ 0884f300 (size 196)

void FUN_0884f300(int param_1)

{
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(0x41200000,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x314) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined1 *)(param_1 + 0x31c) = 0x3a;
  *(undefined4 *)(param_1 + 0x10) = 0;
  FUN_089267d8(param_1 + 0xf0);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  FUN_08807928(param_1,0x6d,param_1 + 0xf0);
  FUN_08804544(param_1,0x1008b);
  return;
}

