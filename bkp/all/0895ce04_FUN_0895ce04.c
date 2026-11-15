// FUN_0895ce04 @ 0895ce04 (size 80)

void FUN_0895ce04(int param_1,int param_2,undefined4 param_3,int param_4)

{
  *(int *)(param_1 + 4) = param_2;
  *(int *)(param_1 + 8) = param_2 + param_4 * 8;
  *(undefined4 *)(param_1 + 0xc) = param_3;
  *(int *)(param_1 + 0x14) = param_4 + -1;
  FUN_0895ce84(param_1);
  FUN_0895ce84(param_1,*(undefined4 *)(param_1 + 8));
  return;
}

