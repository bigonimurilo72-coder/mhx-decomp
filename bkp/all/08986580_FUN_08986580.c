// FUN_08986580 @ 08986580 (size 100)

void FUN_08986580(void)

{
  int *piVar1;
  int *piVar2;
  
  FUN_08986550();
  piVar1 = DAT_089c9e3c;
  if ((DAT_089c9e3c[3] == 0) && (*DAT_089c9e3c != 0)) {
    piVar2 = (int *)*DAT_089c9e3c;
    if ((char)DAT_089c9e3c[4] != '\0') {
      piVar2 = DAT_089c9e3c + 1;
      DAT_089c9e3c = (int *)*DAT_089c9e3c;
      FUN_08986344(*piVar2);
      piVar2 = DAT_089c9e3c;
    }
    DAT_089c9e3c = piVar2;
    FUN_08986550(piVar1);
  }
  return;
}

