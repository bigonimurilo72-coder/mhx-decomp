// FUN_0894d59c @ 0894d59c (size 300)

void FUN_0894d59c(int param_1)

{
  undefined4 uVar1;
  
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_089267d8(param_1 + 0xf0);
  FUN_08807928(param_1,s_________089bc2e0[*(byte *)(param_1 + 0x6b)],param_1 + 0xf0);
  if (*(int *)(param_1 + 0xcc) == 0) {
    if (param_1 != 0) {
      (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
                (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
    }
  }
  else {
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      FUN_0895b234(*(int *)(param_1 + 0xcc),1,0);
    }
    if (*(ushort *)(param_1 + 0x78) == 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x2c);
    }
    else {
      *(float *)(*(int *)(param_1 + 0xcc) + 0x1c) =
           ((float)*(ushort *)(param_1 + 0x78) * 3.1415927 * 3.0517578e-05 * 180.0) / 3.1415927;
      uVar1 = *(undefined4 *)(param_1 + 0x2c);
    }
    *(undefined4 *)(param_1 + 0x120) = uVar1;
    *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(DAT_08a27a00 + 0x2c);
    FUN_088044c8(param_1);
  }
  return;
}

