// FUN_089130ec @ 089130ec (size 64)

void FUN_089130ec(undefined4 param_1,int param_2,undefined4 *param_3)

{
  *param_3 = *(undefined4 *)(*(int *)(param_2 + 8) + *(int *)(param_2 + 0x10) * 4);
  *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + -1;
  *(int *)(param_2 + 0x10) = (*(int *)(param_2 + 0x10) + 1) % *(int *)(param_2 + 0x18);
  return;
}

