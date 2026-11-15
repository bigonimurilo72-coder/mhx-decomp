// FUN_088b18c0 @ 088b18c0 (size 460)

void FUN_088b18c0(int param_1)

{
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  *(undefined1 *)(param_1 + 0x69) = 0x88;
  *(undefined1 *)(param_1 + 0x6a) = 4;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(0x3f800000,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x314) = 0xff;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 8;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 0xc;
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
  FUN_08807928(param_1,6,param_1 + 0xf0);
  *(float *)(*(int *)(param_1 + 0xcc) + 0x1c) =
       ((float)((int)(*(float *)(param_1 + 0x70) + 16384.0) & 0xffff) * 3.1415927 * 3.0517578e-05 *
       180.0) / 3.1415927;
  if ((*(int *)(param_1 + 0xcc) != 0) && (*(short *)(param_1 + 0x66) == -0x4000)) {
    FUN_0895b234(*(int *)(param_1 + 0xcc),1,0);
  }
  FUN_088073cc(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  return;
}

