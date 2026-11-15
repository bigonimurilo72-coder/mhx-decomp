// FUN_089948b4 @ 089948b4 (size 104)

void FUN_089948b4(int param_1,uint param_2)

{
  if (param_1 != 0) {
    FUN_08993ad8(param_1 + 0x138,2);
    if (param_1 != -0x40) {
      *(undefined **)(param_1 + 0x124) = &DAT_089cff18;
    }
    if ((param_2 & 1) != 0) {
      FUN_08922ed4(param_1);
    }
  }
  return;
}

