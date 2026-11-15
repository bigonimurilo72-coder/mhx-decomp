// FUN_0884d2d8 @ 0884d2d8 (size 464)

void FUN_0884d2d8(int param_1)

{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  iVar1 = FUN_088052c8(0x140);
  iVar2 = 0;
  if (iVar1 != 0) {
    FUN_088074ac(iVar1);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cb8a0;
    iVar2 = iVar1;
  }
  *(int *)(param_1 + 0x9c) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0xac) = param_1;
    *(undefined4 *)(*(int *)(param_1 + 0x9c) + 0xa8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(*(int *)(param_1 + 0x9c) + 8);
    *(undefined1 *)(*(int *)(param_1 + 0x9c) + 0x6b) = 4;
  }
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_08806a34(param_1,0x2206);
  *(undefined2 *)(param_1 + 0x60) = 0xc000;
  *(short *)(param_1 + 0x62) = *(short *)(param_1 + 0x66);
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    *(undefined2 *)(param_1 + 0x78) = 0xc000;
    *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) - DAT_089ef680 * 4.0;
  }
  else {
    *(undefined2 *)(param_1 + 0x78) = 0x4000;
    *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) + DAT_089ef680 * 4.0;
  }
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  FUN_0880da5c(0x40c00000,0,0,0,param_1,param_1 + 0x14c);
  *(undefined2 *)(param_1 + 0x314) = 1;
  *(undefined1 *)(param_1 + 0x31c) = 0x27;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined1 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0x41200000;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(DAT_08a27a00 + 0x326) = *(undefined1 *)(DAT_08a27a00 + 0x327);
  (**(code **)(*(int *)(DAT_08a27a00 + 0xb0) + 0x54))
            (DAT_08a27a00 + *(short *)(*(int *)(DAT_08a27a00 + 0xb0) + 0x50));
  FUN_08804544(param_1,0x20051);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(DAT_08a27a00 + 0x2c);
  FUN_0884d4a8(param_1);
  return;
}

