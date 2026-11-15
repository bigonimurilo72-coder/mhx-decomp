// FUN_0886a1ec @ 0886a1ec (size 360)

void FUN_0886a1ec(int param_1)

{
  undefined2 uVar1;
  
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  FUN_0880da5c(0x41000000,0,0,0,param_1,param_1 + 0x14c);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(0x41000000,0,0,0,param_1,param_1 + 0x2c4);
  uVar1 = FUN_088058ac(param_1);
  *(undefined2 *)(param_1 + 0x66) = uVar1;
  if (*(short *)(param_1 + 0x66) == -0x4000) {
    *(undefined4 *)(param_1 + 0x44) = 0xbf000000;
  }
  else {
    *(undefined4 *)(param_1 + 0x44) = 0x3f000000;
  }
  *(short *)(param_1 + 0x62) = *(short *)(param_1 + 0x66);
  *(undefined2 *)(param_1 + 0x314) = 3;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 2;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 4;
  }
  *(undefined1 *)(param_1 + 0x31c) = 1;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined1 *)(param_1 + 0x7d) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_0880701c(param_1,0,0,0x10);
  FUN_08807100(param_1);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  return;
}

