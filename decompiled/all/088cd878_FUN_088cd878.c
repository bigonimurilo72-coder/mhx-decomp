// FUN_088cd878 @ 088cd878 (size 116)

void FUN_088cd878(int param_1)

{
  if (*(int *)(param_1 + 0x94) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x94) + 0x24) = 3;
    *(undefined4 *)(param_1 + 0x94) = 0;
  }
  if (*(int *)(param_1 + 0x78) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x24) = 2;
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  if (*(int *)(param_1 + 0xa4) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0xa4) + 0x24) = 2;
    *(undefined4 *)(param_1 + 0xa4) = 0;
  }
  if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}

