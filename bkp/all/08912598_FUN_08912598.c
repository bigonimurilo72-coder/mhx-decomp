// FUN_08912598 @ 08912598 (size 20)

void FUN_08912598(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x48) = param_2;
  *(int *)(*(int *)(param_1 + 0x4c) + 0x5c4) = param_1 + 0x38;
  return;
}

