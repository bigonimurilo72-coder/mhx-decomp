// FUN_08871dcc @ 08871dcc (size 556)

void FUN_08871dcc(int param_1)

{
  undefined2 uVar1;
  
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  FUN_0880da90(0x41200000,0x40e00000,0,0,0,0,0,param_1,param_1 + 0x14c);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(0x40c00000,0,0x40c33333,0,param_1,param_1 + 0x2c4);
  uVar1 = FUN_088058ac(param_1);
  *(undefined2 *)(param_1 + 0x66) = uVar1;
  *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
  *(undefined2 *)(param_1 + 0x314) = 3;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 2;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 4;
  }
  *(undefined1 *)(param_1 + 0x31c) = 1;
  *(undefined4 *)(param_1 + 0x328) = 0x40833333;
  if ((*(byte *)(param_1 + 0x6b) & 4) == 0) {
    if ((*(byte *)(param_1 + 0x6b) & 2) == 0) {
      *(float *)(param_1 + 0x70) = DAT_08a27970;
    }
    else {
      *(undefined4 *)(param_1 + 0x70) = 0x432a0000;
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 8;
    }
  }
  else if (-1000.0 < DAT_08a27970) {
    *(undefined4 *)(param_1 + 0x70) = 0x41200000;
  }
  else {
    *(float *)(param_1 + 0x70) = DAT_08a27970;
  }
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  if ((*(byte *)(param_1 + 0x6b) & 4) == 0) {
    if ((*(byte *)(param_1 + 0x6b) & 1) == 0) {
      *(undefined1 *)(param_1 + 0x78) = 0;
      FUN_0880701c(param_1,0,0,0x10);
      *(undefined1 *)(param_1 + 0x25) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x78) = 1;
      FUN_0880701c(param_1,6,0,0x10);
      *(undefined1 *)(param_1 + 0x25) = 1;
    }
  }
  else {
    *(undefined2 *)(param_1 + 0x66) = 0xc000;
    *(undefined1 *)(param_1 + 0x78) = 0;
    *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
    FUN_0880701c(param_1,0xe,0,0x10);
    *(undefined1 *)(param_1 + 0x25) = 2;
  }
  FUN_08807100(param_1);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x26) = 0;
  return;
}

