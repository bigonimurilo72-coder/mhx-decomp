// FUN_08962890 @ 08962890 (size 76)

void FUN_08962890(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)(param_1 + 0x20);
  piVar1 = (int *)*piVar2;
  if (piVar1 == (int *)0x0) {
    return;
  }
  iVar3 = *piVar1;
  do {
    if (iVar3 == param_2) {
      if (param_3 == (int *)0x0) {
        piVar1 = (int *)piVar1[1];
      }
      else {
        if (param_3 != piVar1) goto LAB_089628c8;
        piVar1 = (int *)piVar1[1];
      }
      *piVar2 = (int)piVar1;
    }
    else {
LAB_089628c8:
      piVar2 = piVar1 + 1;
      piVar1 = (int *)*piVar2;
    }
    if (piVar1 == (int *)0x0) {
      return;
    }
    iVar3 = *piVar1;
  } while( true );
}

