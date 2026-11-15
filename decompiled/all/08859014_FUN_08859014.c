// FUN_08859014 @ 08859014 (size 296)

void FUN_08859014(int param_1)

{
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(0x40e00000,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x314) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined1 *)(param_1 + 0x31c) = 0xf;
  FUN_089267d8(param_1 + 0xf0);
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    *(undefined4 *)(param_1 + 0x44) = 0x40733333;
  }
  else {
    *(undefined4 *)(param_1 + 0x44) = 0xc0733333;
  }
  FUN_08807928(param_1,0x3d,param_1 + 0xf0);
  if (*(int *)(param_1 + 0xcc) != 0) {
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      FUN_0895b234(*(int *)(param_1 + 0xcc),1,0);
      *(undefined4 *)(param_1 + 0x2e0) = 0x40400000;
    }
    else {
      *(undefined4 *)(param_1 + 0x2e0) = 0xc0400000;
    }
  }
  FUN_08804544(param_1,0x20019);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(DAT_08a27a00 + 0x2c);
  FUN_0885913c(param_1);
  return;
}

