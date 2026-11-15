// FUN_08851fc8 @ 08851fc8 (size 284)

void FUN_08851fc8(int param_1)

{
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(0x41000000,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x314) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined1 *)(param_1 + 0x31c) = 0x2a;
  FUN_089267d8(param_1 + 0xf0);
  FUN_08926514(0x40a00000,*(undefined2 *)(param_1 + 0x66),param_1 + 0x44);
  FUN_08807928(param_1,0x50,param_1 + 0xf0);
  if (*(int *)(param_1 + 0xcc) != 0) {
    *(short *)(param_1 + 0x66) = *(short *)(param_1 + 0x66) + 0x4000;
    *(float *)(*(int *)(param_1 + 0xcc) + 0x1c) =
         ((float)*(ushort *)(param_1 + 0x66) * 3.1415927 * 3.0517578e-05 * 180.0) / 3.1415927;
  }
  FUN_08804544(param_1,0x20054);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(DAT_08a27a00 + 0x2c);
  FUN_088520e4(param_1);
  return;
}

