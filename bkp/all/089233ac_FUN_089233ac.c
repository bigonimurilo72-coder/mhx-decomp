// FUN_089233ac @ 089233ac (size 80)

void FUN_089233ac(int param_1)

{
  short sVar1;
  
  sVar1 = *(short *)(param_1 + 0x508);
  while (sVar1 != 0) {
    FUN_089226a4(&DAT_08a324a8,1);
    sVar1 = *(short *)(param_1 + 0x508);
  }
  return;
}

