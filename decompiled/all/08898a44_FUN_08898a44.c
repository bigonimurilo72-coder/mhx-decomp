// FUN_08898a44 @ 08898a44 (size 256)

void FUN_08898a44(int param_1)

{
  FUN_089267d8(param_1 + 0xf0);
  FUN_08807928(param_1,0xcd,param_1 + 0xf0);
  if (*(int *)(param_1 + 0xcc) == 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
    return;
  }
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  *(undefined1 *)(param_1 + 0x69) = 0x84;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(0x40200000,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x314) = 0;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined1 *)(param_1 + 0x31c) = 2;
  FUN_088073cc(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_08926514(*(undefined4 *)(param_1 + 0x44),(*(byte *)(param_1 + 0x6b) & 7) << 0xd,param_1 + 0x44
              );
  *(undefined1 *)(param_1 + 0x24) = 1;
  return;
}

