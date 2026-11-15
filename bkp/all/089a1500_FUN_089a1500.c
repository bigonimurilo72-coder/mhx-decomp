// FUN_089a1500 @ 089a1500 (size 92)

void FUN_089a1500(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0xb0) = &DAT_089ce680;
    FUN_0880adbc(param_1,0);
    if ((param_2 & 1) != 0) {
      FUN_0880ac74(param_1);
    }
  }
  return;
}

