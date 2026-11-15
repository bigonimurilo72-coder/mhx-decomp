// FUN_0894a954 @ 0894a954 (size 72)

void FUN_0894a954(int param_1)

{
  if (*(int *)(param_1 + 0x70) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x24) = 3;
  }
  *(undefined1 *)(param_1 + 0x31e) = 0;
  if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}

