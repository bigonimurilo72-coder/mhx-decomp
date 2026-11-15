// FUN_08879f18 @ 08879f18 (size 56)

void FUN_08879f18(int param_1)

{
  *(undefined4 *)(param_1 + 0x70) = 0;
  if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}

