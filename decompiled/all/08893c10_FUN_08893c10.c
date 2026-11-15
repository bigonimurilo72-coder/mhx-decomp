// FUN_08893c10 @ 08893c10 (size 340)

void FUN_08893c10(int param_1)

{
  float fVar1;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  *(undefined1 *)(param_1 + 0x69) = 0x83;
  *(undefined1 *)(param_1 + 0x6a) = 3;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  FUN_0880da5c(0x4099999a,0,0x40a00000,0,param_1,param_1 + 0x14c);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(0x4099999a,0,0x40a00000,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x314) = 0;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined2 *)(param_1 + 0x316) = 0;
  *(undefined1 *)(param_1 + 0x31c) = 1;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  FUN_0880701c(param_1,0,0,0x10);
  FUN_08807100(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
  fVar1 = *(float *)(DAT_08a27a00 + 0x2c);
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined4 *)(param_1 + 0x48) = 0x40000000;
  *(float *)(param_1 + 0x44) = (fVar1 - *(float *)(param_1 + 0x2c)) / 42.0;
  return;
}

