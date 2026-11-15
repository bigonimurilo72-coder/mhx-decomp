// FUN_08896ef4 @ 08896ef4 (size 276)

void FUN_08896ef4(int param_1)

{
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  *(undefined1 *)(param_1 + 0x69) = 0x83;
  *(undefined1 *)(param_1 + 0x6a) = 1;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  FUN_0880da5c(0x40800000,0,0,0,param_1,param_1 + 0x14c);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) & 0xfffe;
  *(undefined2 *)(param_1 + 0x314) = 0;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined2 *)(param_1 + 0x316) = 0;
  *(undefined1 *)(param_1 + 0x31c) = 1;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  FUN_0880701c(param_1,0,1,0x10);
  FUN_08807100(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    *(undefined4 *)(param_1 + 0x44) = 0x3f800000;
  }
  else {
    *(undefined4 *)(param_1 + 0x44) = 0xbf800000;
  }
  *(short *)(param_1 + 0x62) = *(short *)(param_1 + 0x66);
  *(undefined4 *)(param_1 + 0x48) = 0x40000000;
  *(undefined1 *)(param_1 + 0x24) = 1;
  return;
}

