// FUN_0887bda4 @ 0887bda4 (size 88)

void FUN_0887bda4(int param_1)

{
  if (*(int *)(param_1 + 0xa4) != 0) {
    FUN_0894e5c4(*(int *)(param_1 + 0xa4));
    *(undefined4 *)(param_1 + 0xa4) = 0;
  }
  if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}

