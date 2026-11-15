// FUN_089032e0 @ 089032e0 (size 328)

void FUN_089032e0(int param_1)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  *(undefined1 *)(param_1 + 0x69) = 0x9b;
  *(undefined1 *)(param_1 + 0x6a) = 1;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  FUN_0880da5c(0x40800000,0,0,0,param_1,param_1 + 0x14c);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(0x40800000,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x314) = 0xff;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 4;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 6;
  }
  *(undefined1 *)(param_1 + 0x31c) = 0x15;
  *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
  FUN_08806918(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  iVar1 = FUN_0894eac0(param_1 + 0xf0,param_1,0x23,*(undefined2 *)(param_1 + 0x66),0);
  *(int *)(param_1 + 0x74) = iVar1;
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(iVar1 + 8);
  }
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
  return;
}

