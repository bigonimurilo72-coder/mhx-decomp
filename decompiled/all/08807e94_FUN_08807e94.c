// FUN_08807e94 @ 08807e94 (size 64)

void FUN_08807e94(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0xc) = param_2;
  if (*(int *)(param_1 + 0x7c) != 0) {
    FUN_08993ad8(*(int *)(param_1 + 0x7c),3);
    *(undefined4 *)(param_1 + 0x7c) = 0;
  }
  FUN_0880842c(param_1);
  return;
}

