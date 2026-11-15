// FUN_08900d8c @ 08900d8c (size 56)

void FUN_08900d8c(int param_1)

{
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}

