// FUN_08805284 @ 08805284 (size 24)

bool FUN_08805284(int *param_1)

{
  return *(int *)(*param_1 + 4) - 1U < (uint)*(ushort *)((int)param_1 + 10);
}

