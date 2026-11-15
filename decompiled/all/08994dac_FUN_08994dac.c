// FUN_08994dac @ 08994dac (size 92)

void FUN_08994dac(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0xb0) = &DAT_089cb290;
    FUN_08807550(param_1,0);
    if ((param_2 & 1) != 0) {
      FUN_0880be9c(param_1);
    }
  }
  return;
}

