// FUN_089a3190 @ 089a3190 (size 92)

void FUN_089a3190(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0xb0) = &DAT_089cec48;
    FUN_0880adbc(param_1,0);
    if ((param_2 & 1) != 0) {
      FUN_0880ac74(param_1);
    }
  }
  return;
}

