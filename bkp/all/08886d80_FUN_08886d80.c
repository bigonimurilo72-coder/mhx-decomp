// FUN_08886d80 @ 08886d80 (size 84)

void FUN_08886d80(int param_1)

{
  if (*(int *)(param_1 + 0x98) != 0) {
    FUN_0894e5c4(*(int *)(param_1 + 0x98));
  }
  if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}

