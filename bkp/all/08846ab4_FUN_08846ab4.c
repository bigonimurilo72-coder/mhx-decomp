// FUN_08846ab4 @ 08846ab4 (size 72)

void FUN_08846ab4(int param_1)

{
  *(char *)(DAT_08a27a00 + 0x352) = *(char *)(DAT_08a27a00 + 0x352) + -1;
  if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}

