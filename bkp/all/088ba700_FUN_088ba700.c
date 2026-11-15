// FUN_088ba700 @ 088ba700 (size 248)

void FUN_088ba700(int param_1)

{
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x8a;
  *(undefined1 *)(param_1 + 0x6a) = 4;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_089267d8(param_1 + 0xf0);
  FUN_08926514(0x40800000,*(undefined2 *)(param_1 + 0x66),param_1 + 0x44);
  FUN_08807928(param_1,0x49,param_1 + 0xf0);
  if (*(int *)(param_1 + 0xcc) != 0) {
    *(short *)(param_1 + 0x66) = *(short *)(param_1 + 0x66) + 0x4000;
    *(float *)(*(int *)(param_1 + 0xcc) + 0x1c) =
         ((float)*(ushort *)(param_1 + 0x66) * 3.1415927 * 3.0517578e-05 * 180.0) / 3.1415927;
  }
  FUN_08804544(param_1,0x20006);
  FUN_088ba7f8(param_1);
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

