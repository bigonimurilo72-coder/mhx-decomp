// FUN_08937878 @ 08937878 (size 388)

void FUN_08937878(int param_1)

{
  int iVar1;
  float local_30;
  float local_2c;
  float local_28;
  
  *(undefined1 *)(param_1 + 0x68) = 3;
  *(undefined1 *)(param_1 + 0x69) = 0x13;
  *(undefined1 *)(param_1 + 0x6a) = 2;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  iVar1 = FUN_088058dc(param_1);
  FUN_08926514(0x40d00000,iVar1,param_1 + 0x44);
  FUN_089267d8(param_1 + 0xf0);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  FUN_08807928(param_1,0x11a,param_1 + 0xf0);
  if (*(int *)(param_1 + 0xcc) != 0) {
    *(float *)(*(int *)(param_1 + 0xcc) + 0x1c) =
         ((float)(iVar1 + 0xc000U & 0xffff) * 3.1415927 * 3.0517578e-05 * 180.0) / 3.1415927;
  }
  FUN_088073cc(param_1);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_08926514(0x41900000,iVar1,&local_30);
  FUN_0880dc3c(0x40000000,-local_30,-local_2c,-local_28,param_1,param_1 + 0x2c4,&local_30);
  *(undefined2 *)(param_1 + 0x314) = 0xff;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined2 *)(param_1 + 0x316) = 2;
  *(undefined1 *)(param_1 + 0x31c) = 0x15;
  *(undefined1 *)(param_1 + 0x24) = 1;
  return;
}

