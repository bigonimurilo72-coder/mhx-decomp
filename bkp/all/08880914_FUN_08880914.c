// FUN_08880914 @ 08880914 (size 420)

void FUN_08880914(int param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  *(undefined1 *)(param_1 + 0x69) = 0x29;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbfc(0x41b40000,0x41980000,0,0,0,0,param_1,param_1 + 0x2c4);
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 2;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 4;
  }
  *(undefined2 *)(param_1 + 0x314) = 0xff;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined1 *)(param_1 + 0x31c) = 0x15;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  FUN_0880701c(param_1,6,0,0x10);
  FUN_08807100(param_1);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),7,0x8000000);
  FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),8,0x8000000);
  FUN_08962dc4(0,0,0,*(undefined4 *)(param_1 + 0xc4),0,
               *(undefined4 *)(*(int *)(param_1 + 0xac) + 0xc4),0);
  uVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),1);
  FUN_08807928(param_1,0xe,uVar1);
  if ((*(int *)(param_1 + 0xcc) != 0) && (*(short *)(param_1 + 0x66) == -0x4000)) {
    FUN_0895b234(*(int *)(param_1 + 0xcc),1,0);
  }
  return;
}

