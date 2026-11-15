// FUN_08821598 @ 08821598 (size 16)

int FUN_08821598(int param_1,uint param_2)

{
  return (int)*(char *)(param_1 + (param_2 & 0xff) + 4);
}

