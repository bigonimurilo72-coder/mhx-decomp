// FUN_08808740 @ 08808740 (size 108)

void FUN_08808740(int param_1)

{
  FUN_08809b40();
  *(undefined1 *)(param_1 + 9) = 3;
  *(byte *)(param_1 + 10) =
       *(byte *)(param_1 + 10) | *(byte *)(*(int *)(param_1 + 0x30) + 1) & 3 ^ 1;
  *(undefined1 *)(param_1 + 0x12) = 0;
  if ((*(byte *)(param_1 + 10) & 2) == 0) {
    *(undefined1 *)(param_1 + 0x48) = 0;
  }
  else {
    *(char *)(param_1 + 0x48) = *(char *)(param_1 + 0x49) + -1;
  }
  return;
}

