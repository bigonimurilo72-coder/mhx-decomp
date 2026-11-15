// FUN_08943290 @ 08943290 (size 80)

void FUN_08943290(int param_1)

{
  if (*(char *)(param_1 + 0x71) == '\0') {
    *(float *)(param_1 + 0x44) = *(float *)(param_1 + 0x98) * 0.66667;
  }
  else {
    *(float *)(param_1 + 0x44) = *(float *)(param_1 + 0x98) * 2.5;
  }
  FUN_08804000();
  return;
}

