// FUN_08896488 @ 08896488 (size 424)

void FUN_08896488(int param_1)

{
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  *(undefined1 *)(param_1 + 0x69) = 0x83;
  *(undefined1 *)(param_1 + 0x6a) = 2;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  FUN_0880da5c(0x40800000,0,0,0,param_1,param_1 + 0x14c);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(0x40800000,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x314) = 0xff;
  *(undefined1 *)(param_1 + 0x31d) = 0;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 2;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 4;
  }
  *(undefined1 *)(param_1 + 0x31c) = 0x15;
  FUN_089267d8(param_1 + 0xf0);
  if (*(short *)(param_1 + 0x66) == -0x4000) {
    *(float *)(param_1 + 0xf0) = -*(float *)(param_1 + 0xf0);
    *(float *)(param_1 + 0xf4) = -*(float *)(param_1 + 0xf4);
    *(float *)(param_1 + 0xf8) = -*(float *)(param_1 + 0xf8);
    *(float *)(param_1 + 0x110) = -*(float *)(param_1 + 0x110);
    *(float *)(param_1 + 0x114) = -*(float *)(param_1 + 0x114);
    *(float *)(param_1 + 0x118) = -*(float *)(param_1 + 0x118);
  }
  FUN_08807928(param_1,0xc1,param_1 + 0xf0);
  if ((*(int *)(param_1 + 0xcc) != 0) && (*(short *)(param_1 + 0x66) == -0x4000)) {
    FUN_0895b234(*(int *)(param_1 + 0xcc),1,1);
  }
  FUN_088073cc(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  return;
}

