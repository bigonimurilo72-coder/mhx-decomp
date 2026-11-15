// FUN_08946634 @ 08946634 (size 360)

void FUN_08946634(int param_1)

{
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 0x40;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
  FUN_0880da90(0x41400000,0x40e00000,0,0,0,0,0,param_1,param_1 + 0x14c);
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 4;
  FUN_0880b30c(0x41400000,0x40e00000,0x40a00000,param_1,param_1 + 0x324,param_1 + 0x2c);
  FUN_0880b43c(param_1,param_1 + 0x324,0xa0,0xa0,0xa0,0xa0);
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    *(undefined4 *)(param_1 + 0x50) = 0x3d088889;
  }
  else {
    *(undefined4 *)(param_1 + 0x50) = 0xbd088889;
  }
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0xbdcccccd;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0x40400000;
  *(undefined4 *)(param_1 + 0x14) = 0;
  FUN_08946858(param_1);
  return;
}

