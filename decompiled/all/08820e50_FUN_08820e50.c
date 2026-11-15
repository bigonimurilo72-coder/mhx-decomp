// FUN_08820e50 @ 08820e50 (size 128)

undefined4 FUN_08820e50(undefined4 param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  
  if ((&DAT_089ab5e0)[param_2] != 0) {
    bVar2 = FUN_08821524(&DAT_08a27828);
    bVar1 = (&DAT_089ab5e0)[param_2];
    if ((bVar2 & bVar1) == 0) {
      FUN_0882152c(&DAT_08a27828,bVar1);
      return 1;
    }
  }
  return 0;
}

