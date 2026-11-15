// FUN_0886b968 @ 0886b968 (size 420)

void FUN_0886b968(int param_1)

{
  undefined2 uVar1;
  
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  FUN_0880da90(0x40800000,0x41b00000,0,0,0,0,0,param_1,param_1 + 0x14c);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbfc(0x40800000,0x41b00000,0,0,0,0,param_1,param_1 + 0x2c4);
  uVar1 = FUN_088058ac(param_1);
  *(undefined2 *)(param_1 + 0x66) = uVar1;
  if (*(short *)(param_1 + 0x66) == -0x4000) {
    *(undefined4 *)(param_1 + 0x84) = 0xd000;
    *(undefined2 *)(param_1 + 0x62) = 0xd000;
  }
  else {
    *(undefined4 *)(param_1 + 0x84) = 0x3000;
    *(undefined2 *)(param_1 + 0x62) = 0x3000;
  }
  *(undefined2 *)(param_1 + 0x314) = 2;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 3;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 5;
  }
  *(undefined1 *)(param_1 + 0x31c) = 7;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x328) = 0x41300000;
  FUN_08806918(param_1);
  FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),6,0x8000000);
  FUN_08806dd4(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_0880701c(param_1,0,0,0x10);
  FUN_08807100(param_1);
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 1;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0x42700000;
  return;
}

