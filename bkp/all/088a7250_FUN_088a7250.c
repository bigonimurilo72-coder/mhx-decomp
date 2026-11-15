// FUN_088a7250 @ 088a7250 (size 444)

void FUN_088a7250(int param_1)

{
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  *(undefined1 *)(param_1 + 0x69) = 0x86;
  *(undefined1 *)(param_1 + 0x6a) = 1;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
  FUN_0880da90(0x40a00000,0x40a00000,0xc0a00000,0,0,0,0,param_1,param_1 + 0x14c);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(0x40a00000,0,0,0,param_1,param_1 + 0x2c4);
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  FUN_0880701c(param_1,0,0,0x10);
  FUN_08807100(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined2 *)(param_1 + 0x314) = 6;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 4;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 6;
  }
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined1 *)(param_1 + 0x31c) = 1;
  if (*(short *)(param_1 + 0x66) == -0x4000) {
    *(undefined2 *)(param_1 + 0x60) = 0x4000;
    *(undefined4 *)(param_1 + 0x44) = 0xbf333333;
  }
  else {
    *(undefined2 *)(param_1 + 0x60) = 0xc000;
    *(undefined4 *)(param_1 + 0x44) = 0x3f333333;
  }
  *(short *)(param_1 + 0x62) = *(short *)(param_1 + 0x66);
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0xbd868db9;
  *(undefined4 *)(param_1 + 0x78) = 0x3d800000;
  local_30 = 0x3d800000;
  local_2c = 0x3d800000;
  local_28 = 0x3d800000;
  FUN_08963ef0(*(undefined4 *)(param_1 + 0xc4),&local_30);
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

