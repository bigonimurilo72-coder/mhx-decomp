// FUN_08908034 @ 08908034 (size 52)

void FUN_08908034(int param_1,int *param_2)

{
  *(int **)(param_1 + 0x10) = param_2;
  if (param_2 != (int *)0x0) {
    *(int **)(param_1 + 0x14) = param_2 + 1;
    *(int **)(param_1 + 0x18) = param_2 + 1 + *param_2 * 7;
  }
  return;
}

