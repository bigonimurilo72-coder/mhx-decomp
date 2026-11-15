// FUN_08874b40 @ 08874b40 (size 400)

void FUN_08874b40(int param_1)

{
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
  *(undefined1 *)(param_1 + 0x69) = 0x1b;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  if (*(char *)(param_1 + 0x6b) == '\x01') {
    FUN_0880dbfc(0x41180000,0,0xc1500000,0,0,0,param_1,param_1 + 0x2c4);
    *(undefined2 *)(param_1 + 0x60) = 0x8000;
    *(undefined4 *)(param_1 + 0x328) = 0xc0f00000;
  }
  else {
    FUN_0880dbfc(0x41180000,0x41500000,0,0,0,0,param_1,param_1 + 0x2c4);
    *(undefined4 *)(param_1 + 0x328) = 0x40f00000;
  }
  *(undefined2 *)(param_1 + 0x66) = 0xc000;
  *(undefined2 *)(param_1 + 0x314) = 5;
  *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
  *(undefined1 *)(param_1 + 0x31d) = 1;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 3;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 5;
  }
  *(undefined1 *)(param_1 + 0x31c) = 4;
  *(undefined4 *)(param_1 + 0x70) = 0;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_0880701c(param_1,0,0,0x10);
  FUN_08807100(param_1);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  return;
}

