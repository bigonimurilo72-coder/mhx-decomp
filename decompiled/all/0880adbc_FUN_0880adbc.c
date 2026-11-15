// FUN_0880adbc @ 0880adbc (size 112)

void FUN_0880adbc(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0xb0) = &DAT_089cb250;
    FUN_0880b2d0(param_1);
    *(undefined **)(param_1 + 0xb0) = &DAT_089cb290;
    FUN_08807550(param_1,0);
    if ((param_2 & 1) != 0) {
      FUN_0880ac74(param_1);
    }
  }
  return;
}

