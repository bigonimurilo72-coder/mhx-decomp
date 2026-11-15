// FUN_0891393c @ 0891393c (size 100)

void FUN_0891393c(undefined4 param_1,int param_2)

{
  FUN_089a51f8(*(undefined4 *)(param_2 + 4),1,0);
  *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + 1;
  *(int *)(param_2 + 0x14) = (*(int *)(param_2 + 0x14) + 1) % *(int *)(param_2 + 0x20);
  FUN_089a51f0(*(undefined4 *)(param_2 + 4),1);
  return;
}

