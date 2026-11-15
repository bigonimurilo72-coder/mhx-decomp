// FUN_089804b8 @ 089804b8 (size 32)

int FUN_089804b8(int param_1,int param_2,int param_3)

{
  param_1 = param_1 + param_2 * 0x20;
  return *(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10) * param_3;
}

