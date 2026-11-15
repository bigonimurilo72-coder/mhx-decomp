// FUN_0887cf00 @ 0887cf00 (size 220)

void FUN_0887cf00(int param_1)

{
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  *(undefined1 *)(param_1 + 0x69) = 0x25;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbfc(0x41000000,0x3f99999a,0xbf000000,0,0,0,param_1,param_1 + 0x2c4);
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 6;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 4;
  }
  *(undefined2 *)(param_1 + 0x314) = 0xff;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined1 *)(param_1 + 0x31c) = 0x15;
  *(undefined1 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  return;
}

