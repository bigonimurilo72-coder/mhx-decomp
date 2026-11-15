// FUN_0884c10c @ 0884c10c (size 468)

void FUN_0884c10c(int param_1)

{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  iVar1 = FUN_088052c8(0x140);
  iVar2 = 0;
  if (iVar1 != 0) {
    FUN_088074ac(iVar1);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cb8a0;
    iVar2 = iVar1;
  }
  *(int *)(param_1 + 0xa4) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0xac) = param_1;
    *(undefined4 *)(*(int *)(param_1 + 0xa4) + 0xa8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(*(int *)(param_1 + 0xa4) + 8);
    *(undefined1 *)(*(int *)(param_1 + 0xa4) + 0x6b) = 1;
  }
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_08806a34(param_1,0x2206);
  *(short *)(param_1 + 0x62) = *(short *)(param_1 + 0x66);
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    *(undefined4 *)(param_1 + 0x44) = 0x40800000;
    FUN_0880da5c(0x40200000,0x40800000,0,0,param_1,param_1 + 0x14c);
    *(undefined2 *)(param_1 + 0x314) = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x44) = 0xc0800000;
    FUN_0880da5c(0x40200000,0x40800000,0,0,param_1,param_1 + 0x14c);
    *(undefined2 *)(param_1 + 0x314) = 1;
  }
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x31c) = 0x24;
  *(undefined1 *)(DAT_08a27a00 + 0x326) = *(undefined1 *)(DAT_08a27a00 + 0x327);
  (**(code **)(*(int *)(DAT_08a27a00 + 0xb0) + 0x54))
            (DAT_08a27a00 + *(short *)(*(int *)(DAT_08a27a00 + 0xb0) + 0x50));
  FUN_08804544(param_1,0x20051);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(DAT_08a27a00 + 0x2c);
  *(float *)(param_1 + 0x2c) =
       *(float *)(param_1 + 0x2c) - *(float *)(param_1 + 0x44) * DAT_089ef680;
  FUN_0884c2e4(param_1);
  return;
}

