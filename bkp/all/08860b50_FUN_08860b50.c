// FUN_08860b50 @ 08860b50 (size 388)

void FUN_08860b50(int param_1)

{
  if ((*(int *)(param_1 + 0x80) != 0) &&
     (*(int *)(param_1 + 0x84) == *(int *)(*(int *)(param_1 + 0x80) + 8))) {
    *(undefined1 *)(param_1 + 0x68) = 4;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
    *(undefined1 *)(param_1 + 0x69) = 6;
    *(undefined1 *)(param_1 + 0x6a) = 1;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
    FUN_0880da5c(0x40a00000,0,0,0,param_1,param_1 + 0x14c);
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    FUN_0880dbc0(0x40a00000,0,0,0,param_1,param_1 + 0x2c4);
    *(undefined2 *)(param_1 + 0x314) = 1;
    *(undefined1 *)(param_1 + 0x31d) = 1;
    if (DAT_08a27852 == '\0') {
      *(undefined2 *)(param_1 + 0x316) = 2;
    }
    else {
      *(undefined2 *)(param_1 + 0x316) = 4;
    }
    *(undefined1 *)(param_1 + 0x31c) = 0;
    FUN_08806918(param_1);
    FUN_08806dd4(param_1);
    *(undefined1 *)(param_1 + 0x6c) = 1;
    FUN_0880701c(param_1,0,0,0x10);
    FUN_08807100(param_1);
    FUN_08962dc4(0,0,0,*(undefined4 *)(param_1 + 0xc4),0,
                 *(undefined4 *)(*(int *)(param_1 + 0x80) + 0xc4),8);
    *(undefined1 *)(param_1 + 0x24) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

