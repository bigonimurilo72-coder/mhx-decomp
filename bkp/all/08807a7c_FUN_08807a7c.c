// FUN_08807a7c @ 08807a7c (size 120)

void FUN_08807a7c(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0xc4) != 0) {
    FUN_08922ed4();
    FUN_089259d4(&DAT_08a2b3d0,*(undefined4 *)(param_1 + 0xc4));
    *(undefined4 *)(param_1 + 0xc4) = 0;
  }
  if (*(int *)(param_1 + 0xb8) != 0) {
    FUN_089259d4(&DAT_08a2b3d0,*(int *)(param_1 + 0xb8));
    *(undefined4 *)(param_1 + 0xb8) = 0;
  }
  FUN_08806a34(param_1,param_2);
  return;
}

