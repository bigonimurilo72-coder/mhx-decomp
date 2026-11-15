// FUN_08878254 @ 08878254 (size 44)

undefined4 FUN_08878254(int param_1)

{
  if ((*(int *)(param_1 + 0xac) != 0) &&
     (*(int *)(*(int *)(param_1 + 0xac) + 8) == *(int *)(param_1 + 0xa8))) {
    return 1;
  }
  return 0;
}

