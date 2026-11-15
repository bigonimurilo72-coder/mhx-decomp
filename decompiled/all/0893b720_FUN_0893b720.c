// FUN_0893b720 @ 0893b720 (size 108)

void FUN_0893b720(int param_1)

{
  if ((*(int *)(param_1 + 0x70) == 0) ||
     (*(int *)(param_1 + 0x84) != *(int *)(*(int *)(param_1 + 0x70) + 8))) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  FUN_08804020(param_1);
  if (*(float *)(param_1 + 0x78) <= *(float *)(param_1 + 0x30)) {
    *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x78);
    *(undefined1 *)(param_1 + 0x25) = 1;
  }
  return;
}

