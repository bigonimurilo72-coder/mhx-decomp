// FUN_08840798 @ 08840798 (size 64)

undefined4 FUN_08840798(int param_1)

{
  if (*(char *)(param_1 + 0x24) != '\x02') {
    return 1;
  }
  if (*(float *)(param_1 + 0x2c) != *(float *)(param_1 + 0x3f4)) {
    return 0;
  }
  return 1;
}

