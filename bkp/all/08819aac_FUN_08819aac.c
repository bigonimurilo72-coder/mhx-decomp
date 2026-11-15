// FUN_08819aac @ 08819aac (size 104)

void FUN_08819aac(int param_1,int param_2)

{
  param_2 = param_2 * 4;
  if (*(short *)(param_1 + 0x66) == -0x4000) {
    FUN_0880701c(param_1,(&DAT_089aa8c1)[param_2],(&DAT_089aa8c2)[param_2],0);
    return;
  }
  FUN_0880701c(param_1,(&DAT_089aa8c0)[param_2],(&DAT_089aa8c2)[param_2],0);
  return;
}

