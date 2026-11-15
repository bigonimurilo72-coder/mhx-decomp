// FUN_0884bac8 @ 0884bac8 (size 456)

void FUN_0884bac8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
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
    *(undefined1 *)(*(int *)(param_1 + 0xa4) + 0x6b) = 0;
  }
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_08806a34(param_1,0x2206);
  *(short *)(param_1 + 0x62) = *(short *)(param_1 + 0x66);
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    *(undefined2 *)(param_1 + 0x78) = 0xc000;
    local_30 = 0x40800000;
  }
  else {
    *(undefined2 *)(param_1 + 0x78) = 0x4000;
    local_30 = 0xc0800000;
  }
  local_2c = 0;
  local_28 = 0;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dc3c(0x40600000,0,0,0,param_1,param_1 + 0x2c4,&local_30);
  FUN_08926514(0x40800000,*(undefined2 *)(param_1 + 0x78),param_1 + 0x44);
  *(undefined2 *)(param_1 + 0x314) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x31c) = 0x23;
  *(undefined1 *)(DAT_08a27a00 + 0x326) = *(undefined1 *)(DAT_08a27a00 + 0x327);
  (**(code **)(*(int *)(DAT_08a27a00 + 0xb0) + 0x54))
            (DAT_08a27a00 + *(short *)(*(int *)(DAT_08a27a00 + 0xb0) + 0x50));
  FUN_08804544(param_1,0x20051);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(DAT_08a27a00 + 0x2c);
  *(float *)(param_1 + 0x2c) =
       *(float *)(param_1 + 0x2c) - *(float *)(param_1 + 0x44) * DAT_089ef680;
  FUN_0884bc90(param_1);
  return;
}

