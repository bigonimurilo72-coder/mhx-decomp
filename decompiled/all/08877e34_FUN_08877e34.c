// FUN_08877e34 @ 08877e34 (size 76)

void FUN_08877e34(int param_1)

{
  if (*(int *)(param_1 + 0x70) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x24) = 3;
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}

