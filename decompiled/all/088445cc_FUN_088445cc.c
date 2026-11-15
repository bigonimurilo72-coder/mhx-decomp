// FUN_088445cc @ 088445cc (size 72)

void FUN_088445cc(int param_1)

{
  *(char *)(DAT_08a27a00 + 0x354) = *(char *)(DAT_08a27a00 + 0x354) + -1;
  if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}

