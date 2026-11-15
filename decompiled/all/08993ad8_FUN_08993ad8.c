// FUN_08993ad8 @ 08993ad8 (size 92)

void FUN_08993ad8(int param_1,uint param_2)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x7c) != 0) {
      FUN_08993ad8(*(int *)(param_1 + 0x7c),3);
      *(undefined4 *)(param_1 + 0x7c) = 0;
    }
    if ((param_2 & 1) != 0) {
      FUN_08922ed4(param_1);
    }
  }
  return;
}

