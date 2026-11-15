// FUN_0886eb64 @ 0886eb64 (size 404)

void FUN_0886eb64(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  FUN_0880da5c(0x40a00000,0,0,0,param_1,param_1 + 0x14c);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(0x40a00000,0,0,0,param_1,param_1 + 0x2c4);
  if (*(char *)(param_1 + 0x6b) == '\x01') {
    uVar1 = FUN_088058ac(param_1);
    *(undefined2 *)(param_1 + 0x66) = uVar1;
    uVar2 = 0xeaaa;
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      uVar2 = 0x1555;
    }
    FUN_08926514(0x3f800000,uVar2,param_1 + 0x44);
  }
  *(undefined2 *)(param_1 + 0x314) = 2;
  *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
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
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_0880701c(param_1,0,0,0x10);
  FUN_08807100(param_1);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 1;
  if (*(char *)(param_1 + 0x6b) == '\x01') {
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  return;
}

