// FUN_088d4bd0 @ 088d4bd0 (size 468)

void FUN_088d4bd0(int param_1)

{
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x91;
  *(undefined1 *)(param_1 + 0x6a) = 3;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbfc(0x41200000,0x41b80000,0,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x314) = 0x20;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 2;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 4;
  }
  *(undefined1 *)(param_1 + 0x31c) = 0;
  FUN_08806918(param_1);
  FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),2,0x8000000);
  FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),6,0x8000000);
  FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),7,0x8000000);
  FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),9,0x8000000);
  FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),0xc,0x8000000);
  FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),0xf,0x8000000);
  FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),0x10,0x8000000);
  FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),0x11,0x8000000);
  FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),0x12,0x8000000);
  FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),0x14,0x8000000);
  FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),0x15,0x8000000);
  FUN_08962dc4(0,0,0,*(undefined4 *)(param_1 + 0xc4),0,
               *(undefined4 *)(*(int *)(param_1 + 0xa8) + 0xc4),9);
  FUN_08806dd4(param_1);
  FUN_0880701c(param_1,0xe,0,0x10);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  return;
}

