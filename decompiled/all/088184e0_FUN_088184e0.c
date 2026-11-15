// FUN_088184e0 @ 088184e0 (size 48)

void FUN_088184e0(int param_1,uint param_2)

{
  param_1 = param_1 + (param_2 >> 5) * 4;
  *(uint *)(param_1 + 0x347d8) = *(uint *)(param_1 + 0x347d8) | 1 << (param_2 & 0x1f);
  return;
}

