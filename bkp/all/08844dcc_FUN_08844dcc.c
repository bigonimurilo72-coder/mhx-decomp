// FUN_08844dcc @ 08844dcc (size 72)

void FUN_08844dcc(int param_1)

{
  *(char *)(DAT_08a27a00 + 0x356) = *(char *)(DAT_08a27a00 + 0x356) + -1;
  if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}

