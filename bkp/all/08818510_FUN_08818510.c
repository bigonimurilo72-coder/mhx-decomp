// FUN_08818510 @ 08818510 (size 52)

void FUN_08818510(int param_1,uint param_2)

{
  param_1 = param_1 + (param_2 >> 5) * 4;
  *(uint *)(param_1 + 0x347d8) = *(uint *)(param_1 + 0x347d8) & ~(1 << (param_2 & 0x1f));
  return;
}

