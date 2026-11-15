// FUN_08849050 @ 08849050 (size 116)

void FUN_08849050(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 0xac) + 8) != *(int *)(param_1 + 0xa8)) {
    *(undefined1 *)(param_1 + 0x24) = 5;
    *(undefined1 *)(param_1 + 0x31d) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined2 *)(param_1 + 0x314) = 1;
  FUN_08804544(param_1,0x10014);
  FUN_088491c4(param_1);
  return;
}

