// FUN_088ea54c @ 088ea54c (size 328)

void FUN_088ea54c(int param_1)

{
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x96;
  *(undefined1 *)(param_1 + 0x6a) = 1;
  *(undefined2 *)(param_1 + 0x314) = 0;
  *(undefined2 *)(param_1 + 0x316) = 0;
  *(undefined1 *)(param_1 + 0x31c) = 0xb;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  FUN_088e7bcc(param_1);
  FUN_08807100(param_1);
  if (0.0 <= *(float *)(param_1 + 0x44)) {
    *(undefined2 *)(param_1 + 0x66) = 0x4000;
  }
  else {
    *(undefined2 *)(param_1 + 0x66) = 0xc000;
  }
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  FUN_0880da5c(0x40a00000,0,0x40900000,0,param_1,param_1 + 0x14c);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(0x40a00000,0,0x40900000,0,param_1,param_1 + 0x2c4);
  *(undefined1 *)(param_1 + 0x31d) = 1;
  FUN_0880462c(param_1,0x10016,param_1 + 0x2c);
  return;
}

