// FUN_08940494 @ 08940494 (size 84)

void FUN_08940494(int param_1)

{
  if (*(char *)(param_1 + 0x71) == '\0') {
    *(float *)(param_1 + 0x44) = *(float *)(param_1 + 0x98) * 0.95;
  }
  else {
    *(float *)(param_1 + 0x44) = *(float *)(param_1 + 0x98) * 2.1;
  }
  FUN_08804000();
  return;
}

