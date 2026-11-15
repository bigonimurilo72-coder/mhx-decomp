// FUN_088fc4e0 @ 088fc4e0 (size 292)

void FUN_088fc4e0(int param_1)

{
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x99;
  *(undefined1 *)(param_1 + 0x6a) = 2;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(0x41000000,*(undefined4 *)(param_1 + 0x98),*(undefined4 *)(param_1 + 0x9c),
               *(undefined4 *)(param_1 + 0xa0),param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x314) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined2 *)(param_1 + 0x316) = 6;
  if (DAT_08a27852 != '\0') {
    *(undefined2 *)(param_1 + 0x316) = 10;
  }
  *(undefined1 *)(param_1 + 0x31c) = 0xf;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  FUN_0880701c(param_1,3,0,0x10);
  FUN_08807100(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 2;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined1 *)(param_1 + 0x7c) = 2;
  FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),0,0x8000000);
  FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),1,0x8000000);
  FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),2,0x8000000);
  return;
}

