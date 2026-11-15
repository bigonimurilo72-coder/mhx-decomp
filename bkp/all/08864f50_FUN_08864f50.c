// FUN_08864f50 @ 08864f50 (size 516)

void FUN_08864f50(int param_1)

{
  undefined4 uVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 10;
  *(undefined1 *)(param_1 + 0x6a) = 1;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    local_30 = 0x41700000;
    uVar1 = 0x40f00000;
  }
  else {
    local_30 = 0xc1700000;
    uVar1 = 0xc0f00000;
  }
  local_28 = 0;
  local_2c = 0;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  FUN_0880da90(0x41000000,0x40800000,0x40800000,uVar1,0,0,0,param_1,param_1 + 0x14c);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dc3c(0x40400000,0,0,0,param_1,param_1 + 0x2c4,&local_30);
  *(undefined2 *)(param_1 + 0x314) = 0;
  *(undefined1 *)(param_1 + 0x31d) = 0;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 2;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 4;
  }
  *(undefined1 *)(param_1 + 0x31c) = 0x15;
  *(undefined4 *)(param_1 + 0x324) = 0x41800000;
  FUN_089267d8(param_1 + 0xf0);
  if (*(short *)(param_1 + 0x66) == -0x4000) {
    *(float *)(param_1 + 0xf0) = -*(float *)(param_1 + 0xf0);
    *(float *)(param_1 + 0xf4) = -*(float *)(param_1 + 0xf4);
    *(float *)(param_1 + 0xf8) = -*(float *)(param_1 + 0xf8);
    *(float *)(param_1 + 0x110) = -*(float *)(param_1 + 0x110);
    *(float *)(param_1 + 0x114) = -*(float *)(param_1 + 0x114);
    *(float *)(param_1 + 0x118) = -*(float *)(param_1 + 0x118);
  }
  FUN_08807928(param_1,0x7e,param_1 + 0xf0);
  if ((*(int *)(param_1 + 0xcc) != 0) && (*(short *)(param_1 + 0x66) == -0x4000)) {
    FUN_0895b234(*(int *)(param_1 + 0xcc),1,0);
  }
  FUN_088073cc(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  return;
}

