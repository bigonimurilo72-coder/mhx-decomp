// FUN_08844334 @ 08844334 (size 284)

void FUN_08844334(int param_1)

{
  *(undefined1 *)(param_1 + 0x24) = 1;
  FUN_089267d8(param_1 + 0xf0);
  FUN_08807928(param_1,0x35,param_1 + 0xf0);
  if (*(int *)(param_1 + 0xcc) == 0) {
    *(undefined1 *)(param_1 + 0x24) = 5;
    return;
  }
  *(undefined1 *)(param_1 + 0x6c) = 1;
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    *(undefined4 *)(param_1 + 0x44) = 0x40c00000;
  }
  else {
    *(undefined4 *)(param_1 + 0x44) = 0xc0c00000;
  }
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(0x40000000,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x314) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined1 *)(param_1 + 0x31c) = 9;
  if (*(float *)(param_1 + 0x30) < DAT_08a27970) {
    FUN_0894d4b0(param_1);
    *(undefined1 *)(param_1 + 0x24) = 5;
    *(undefined1 *)(param_1 + 0x6c) = 0;
    *(undefined1 *)(param_1 + 0x31d) = 0;
  }
  return;
}

