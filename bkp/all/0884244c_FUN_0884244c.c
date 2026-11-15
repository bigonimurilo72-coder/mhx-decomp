// FUN_0884244c @ 0884244c (size 72)

void FUN_0884244c(int param_1)

{
  *(char *)(DAT_08a27a00 + 0x350) = *(char *)(DAT_08a27a00 + 0x350) + -1;
  if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}

