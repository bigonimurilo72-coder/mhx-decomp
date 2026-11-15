// FUN_08859340 @ 08859340 (size 284)

void FUN_08859340(int param_1)

{
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
  FUN_0880da90(0x40a00000,0x41000000,0,0,0,0,0x3f800000,param_1,param_1 + 0x14c);
  FUN_08859964(param_1,0);
  *(undefined2 *)(param_1 + 0x314) = 3;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 2;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 4;
  }
  *(undefined1 *)(param_1 + 0x31c) = 1;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  FUN_0880701c(param_1,1,0,0x10);
  FUN_08807100(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
  *(undefined4 *)(param_1 + 0x328) = 0x40a00000;
  *(undefined1 *)(param_1 + 0x24) = 1;
  return;
}

