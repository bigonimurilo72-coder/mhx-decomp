// FUN_08913a98 @ 08913a98 (size 152)

void FUN_08913a98(int param_1,int param_2,undefined4 param_3)

{
  FUN_0898c5f4(*(undefined4 *)(param_1 + DAT_089b56d0 * 4 + 0xa0),param_3,
               *(undefined4 *)(param_2 + 0x20));
  *(int *)(param_2 + 0x14) = (*(int *)(param_2 + 0x14) + 1) % *(int *)(param_2 + 0x1c);
  FUN_089834f0(0,*(undefined4 *)(param_1 + 200),*(undefined4 *)(param_1 + 200),
               *(undefined4 *)(param_1 + DAT_089b56d0 * 4 + 0xa0));
  DAT_089b56d0 = DAT_089b56d0 ^ 1;
  return;
}

