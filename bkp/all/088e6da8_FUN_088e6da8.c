// FUN_088e6da8 @ 088e6da8 (size 180)

void FUN_088e6da8(int param_1)

{
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x96;
  *(undefined1 *)(param_1 + 0x6a) = 1;
  *(undefined2 *)(param_1 + 0x314) = 2;
  *(undefined2 *)(param_1 + 0x316) = 0;
  *(undefined1 *)(param_1 + 0x31c) = 0xb;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  FUN_088e72e0(param_1);
  FUN_08807100(param_1);
  if (0.0 <= *(float *)(param_1 + 0x44)) {
    *(undefined2 *)(param_1 + 0x66) = 0x4000;
  }
  else {
    *(undefined2 *)(param_1 + 0x66) = 0xc000;
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined2 *)(param_1 + 0xa0) = 0;
  *(undefined2 *)(param_1 + 0xa2) = 0;
  return;
}

