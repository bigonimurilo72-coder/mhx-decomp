// FUN_088666e8 @ 088666e8 (size 324)

void FUN_088666e8(int param_1)

{
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0xb;
  *(undefined1 *)(param_1 + 0x6a) = 2;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) & 0xfffe;
  *(undefined2 *)(param_1 + 0x314) = 0;
  *(undefined1 *)(param_1 + 0x31d) = 0;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 2;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 4;
  }
  *(undefined1 *)(param_1 + 0x31c) = 1;
  FUN_089267d8(param_1 + 0xf0);
  if (*(short *)(param_1 + 0x66) == -0x4000) {
    *(float *)(param_1 + 0xf0) = -*(float *)(param_1 + 0xf0);
    *(float *)(param_1 + 0xf4) = -*(float *)(param_1 + 0xf4);
    *(float *)(param_1 + 0xf8) = -*(float *)(param_1 + 0xf8);
    *(float *)(param_1 + 0x110) = -*(float *)(param_1 + 0x110);
    *(float *)(param_1 + 0x114) = -*(float *)(param_1 + 0x114);
    *(float *)(param_1 + 0x118) = -*(float *)(param_1 + 0x118);
  }
  FUN_08807928(param_1,0x86,param_1 + 0xf0);
  if (*(int *)(param_1 + 0xcc) == 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  else {
    *(undefined1 *)(param_1 + 0x6c) = 1;
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      FUN_0895b234(*(int *)(param_1 + 0xcc),1,0);
    }
    FUN_088073cc(param_1);
    *(undefined1 *)(param_1 + 0x24) = 1;
  }
  return;
}

