// FUN_08901208 @ 08901208 (size 88)

void FUN_08901208(int param_1)

{
  if (*(int *)(param_1 + 0x74) != 0) {
    if (*(int *)(param_1 + 0x78) == *(int *)(*(int *)(param_1 + 0x74) + 8)) {
      FUN_0894e5c4();
    }
  }
  FUN_08952f84(param_1 + 0x2c);
  *(undefined1 *)(param_1 + 0x31d) = 0;
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

