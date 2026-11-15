// FUN_08866d60 @ 08866d60 (size 740)

void FUN_08866d60(int param_1)

{
  undefined2 uVar1;
  
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  if (*(char *)(param_1 + 0x6b) == '\0') {
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
    FUN_0880da5c(0x40c00000,0,0x40c00000,0,param_1,param_1 + 0x14c);
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    FUN_0880dbc0(0x40f00000,0,0x40c00000,0,param_1,param_1 + 0x2c4);
    *(undefined4 *)(param_1 + 0x328) = 0x40c00000;
  }
  else if (*(char *)(param_1 + 0x6b) == '\x01') {
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
    FUN_0880da90(0x40c00000,0x41f00000,0,0,0,0x40600000,0,param_1,param_1 + 0x14c);
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    FUN_0880dbc0(0x40f00000,0,0x41c00000,0,param_1,param_1 + 0x2c4);
    *(undefined4 *)(param_1 + 0x328) = 0x41c00000;
  }
  uVar1 = FUN_088058ac(param_1);
  *(undefined2 *)(param_1 + 0x66) = uVar1;
  *(undefined2 *)(param_1 + 0x314) = 3;
  *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
  *(undefined1 *)(param_1 + 0x31d) = 1;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 1;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 3;
  }
  *(undefined1 *)(param_1 + 0x31c) = 1;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  if (*(char *)(param_1 + 0x6b) == '\0') {
    FUN_0880701c(param_1,0xe,0,0x10);
    FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),0,0x8000000);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),1,0x8000000);
    *(undefined1 *)(param_1 + 0x25) = 2;
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      *(undefined4 *)(param_1 + 0x44) = 0xbf333333;
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0x3f333333;
    }
  }
  else if (*(char *)(param_1 + 0x6b) == '\x01') {
    FUN_0880701c(param_1,8,0,0x10);
    FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),1,0x8000000);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),0,0x8000000);
    *(undefined1 *)(param_1 + 0x25) = 1;
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      *(undefined4 *)(param_1 + 0x44) = 0xbee66666;
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0x3ee66666;
    }
    *(undefined4 *)(param_1 + 0x70) = 0;
    *(undefined4 *)(param_1 + 0x74) = 0;
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  FUN_08807100(param_1);
  *(undefined4 *)(param_1 + 0x78) = 0;
  return;
}

