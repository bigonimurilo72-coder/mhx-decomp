// FUN_0886525c @ 0886525c (size 264)

void FUN_0886525c(int param_1)

{
  undefined2 uVar1;
  
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbfc(0x41400000,0x41f00000,0,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x314) = 0x20;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 3;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 5;
  }
  *(undefined1 *)(param_1 + 0x31c) = 1;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_0880701c(param_1,0,0,0x10);
  FUN_08807100(param_1);
  uVar1 = FUN_088656ec(param_1);
  *(undefined2 *)(param_1 + 0x66) = uVar1;
  *(undefined2 *)(param_1 + 0x62) = uVar1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined4 *)(param_1 + 0x328) = 0x41500000;
  return;
}

