// FUN_089850d8 @ 089850d8 (size 144)

void FUN_089850d8(void)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = DAT_089ed480;
  while (piVar1 = piVar2, piVar1 != (int *)0x0) {
    DAT_089ed480 = (int *)*piVar1;
    if (piVar1[1] == 0) {
      (*(code *)piVar1[2])();
    }
    else {
      (*(code *)piVar1[2])(piVar1[1],2);
    }
    piVar2 = DAT_089ed480;
    if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
      *piVar1 = 0;
    }
  }
  return;
}

