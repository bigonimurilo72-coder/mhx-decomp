// FUN_0884477c @ 0884477c (size 72)

void FUN_0884477c(int param_1)

{
  *(char *)(DAT_08a27a00 + 0x355) = *(char *)(DAT_08a27a00 + 0x355) + -1;
  if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}

