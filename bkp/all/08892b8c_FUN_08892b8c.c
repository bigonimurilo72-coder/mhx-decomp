// FUN_08892b8c @ 08892b8c (size 388)

void FUN_08892b8c(int param_1)

{
  byte bVar1;
  
  FUN_089267d8(param_1 + 0xf0);
  FUN_08807928(param_1,0xbf,param_1 + 0xf0);
  if (*(int *)(param_1 + 0xcc) != 0) {
    FUN_08926514(0x3dcccccd,*(undefined2 *)(param_1 + 0x66),param_1 + 0x44);
    FUN_08926514(0x3e4ccccd,*(undefined2 *)(param_1 + 0x66),param_1 + 0x50);
    *(undefined1 *)(param_1 + 0x68) = 4;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
    *(undefined1 *)(param_1 + 0x69) = 0x82;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    FUN_0880dbc0(0x3fc00000,*(float *)(param_1 + 0x44) * 3.5,*(float *)(param_1 + 0x48) * 3.5,0,
                 param_1,param_1 + 0x2c4);
    *(undefined2 *)(param_1 + 0x314) = 0;
    *(undefined1 *)(param_1 + 0x31d) = 1;
    bVar1 = DAT_08a27852;
    *(undefined1 *)(param_1 + 0x31c) = 1;
    *(ushort *)(param_1 + 0x316) = (ushort)bVar1 * 2 + 4;
    *(float *)(*(int *)(param_1 + 0xcc) + 0x1c) =
         ((float)(ushort)(*(short *)(param_1 + 0x66) + 0x4000) * 3.1415927 * 3.0517578e-05 * 180.0)
         / 3.1415927;
    FUN_088073cc(param_1);
    *(undefined1 *)(param_1 + 0x6c) = 1;
    *(undefined1 *)(param_1 + 0x24) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

