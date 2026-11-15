// FUN_089854f4 @ 089854f4 (size 108)

void FUN_089854f4(int param_1,int param_2,code *param_3,int param_4)

{
  param_1 = param_1 - DAT_089c9d98;
  if (param_3 == (code *)0x0) {
    FUN_08985b5c(param_1);
    return;
  }
  if (param_4 != 0) {
    (*param_3)(param_1,DAT_089c9d98 + param_2);
    return;
  }
  (*param_3)(param_1);
  return;
}

