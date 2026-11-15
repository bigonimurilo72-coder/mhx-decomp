// FUN_0886626c @ 0886626c (size 364)

void FUN_0886626c(int param_1)

{
  if ((*(int *)(param_1 + 0x70) != 0) &&
     (*(int *)(param_1 + 0x74) == *(int *)(*(int *)(param_1 + 0x70) + 8))) {
    *(undefined1 *)(param_1 + 0x68) = 4;
    *(undefined1 *)(param_1 + 0x69) = 0xb;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
    *(undefined1 *)(param_1 + 0x6a) = 1;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    FUN_0880dbc0(0x40400000,0,0,0,param_1,param_1 + 0x2c4);
    *(undefined2 *)(param_1 + 0x314) = 2;
    *(undefined1 *)(param_1 + 0x31d) = 0;
    if (DAT_08a27852 == '\0') {
      *(undefined2 *)(param_1 + 0x316) = 2;
    }
    else {
      *(undefined2 *)(param_1 + 0x316) = 4;
    }
    *(undefined1 *)(param_1 + 0x31c) = 0xd;
    FUN_08806918(param_1);
    *(undefined1 *)(param_1 + 0x6c) = 1;
    FUN_08962dc4(0,0,0,*(undefined4 *)(param_1 + 0xc4),0,
                 *(undefined4 *)(*(int *)(param_1 + 0x70) + 0xc4),
                 (int)(char)*(undefined4 *)(param_1 + 0x78));
    *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
    *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x2c);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),1,0x8000000);
    *(undefined1 *)(param_1 + 0x24) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

