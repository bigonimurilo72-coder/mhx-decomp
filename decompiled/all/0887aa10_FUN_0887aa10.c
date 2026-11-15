// FUN_0887aa10 @ 0887aa10 (size 256)

void FUN_0887aa10(int param_1)

{
  undefined2 uVar1;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x22;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  FUN_0880701c(param_1,0,0,0x10);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbfc(0x40a00000,0x41566666,0xc1666666,0xc0000000,0,0,param_1,param_1 + 0x2c4);
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined2 *)(param_1 + 0x314) = 4;
  uVar1 = 4;
  if (DAT_08a27852 == '\0') {
    uVar1 = 2;
  }
  *(undefined2 *)(param_1 + 0x316) = uVar1;
  *(undefined1 *)(param_1 + 0x31c) = 1;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined2 *)(param_1 + 0x66) = 0;
  *(undefined2 *)(param_1 + 0x62) = 0xc000;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
  return;
}

