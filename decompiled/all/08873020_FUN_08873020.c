// FUN_08873020 @ 08873020 (size 92)

void FUN_08873020(int param_1)

{
  if (*(int *)(param_1 + 0x80) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x80) + 0x71) = 0;
  }
  *(undefined1 *)(param_1 + 0x27) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}

