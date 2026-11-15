// FUN_08919edc @ 08919edc (size 420)

void FUN_08919edc(void)

{
  float fVar1;
  undefined8 uVar2;
  
  fVar1 = (float)FUN_08919e80();
  if (fVar1 < 1.0471976) {
    uVar2 = FUN_08992534((fVar1 + 6.2831855) - 5.759587);
    uVar2 = FUN_089929a4((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),DAT_089b5898,DAT_089b589c);
    uVar2 = FUN_089928c8((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),DAT_089b58a0,DAT_089b58a4);
    fVar1 = (float)FUN_089931c4((int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  }
  else if (fVar1 < 2.0943952) {
    fVar1 = (fVar1 - 1.0471976) * 3.0;
  }
  else if (fVar1 < 3.6651914) {
    fVar1 = (fVar1 - 2.0943952) * 0.5 + 3.1415927;
  }
  else if (fVar1 < 5.759587) {
    fVar1 = (fVar1 - 3.6651914) * 0.25 * 3.0 + 3.926991;
  }
  else {
    uVar2 = FUN_08992534(fVar1 - 5.759587);
    uVar2 = FUN_089929a4((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),DAT_089b5898,DAT_089b589c);
    uVar2 = FUN_089928c8((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),DAT_089b58a0,DAT_089b58a4);
    fVar1 = (float)FUN_089931c4((int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  }
  FUN_08919e80(fVar1);
  return;
}

