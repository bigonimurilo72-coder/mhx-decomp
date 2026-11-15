// FUN_089522b8 @ 089522b8 (size 76)

void FUN_089522b8(int param_1)

{
  if (*(int *)(param_1 + 0x88) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x88) + 0x24) = 3;
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}

