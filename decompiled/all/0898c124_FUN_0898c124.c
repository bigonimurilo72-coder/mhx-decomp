// FUN_0898c124 @ 0898c124 (size 156)

void FUN_0898c124(undefined *param_1)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if (param_1 == (undefined *)0x0) {
    param_1 = PTR_DAT_089ca7f4;
  }
  piVar4 = *(int **)(param_1 + 0x148);
  if (piVar4 == (int *)0x0) {
    pcVar1 = *(code **)(param_1 + 0x3c);
  }
  else {
    iVar3 = piVar4[1];
    while( true ) {
      iVar3 = iVar3 + -1;
      if (-1 < iVar3) {
        piVar2 = piVar4 + iVar3;
        do {
          (*(code *)piVar2[2])();
          iVar3 = iVar3 + -1;
          piVar2 = piVar2 + -1;
        } while (-1 < iVar3);
      }
      piVar4 = (int *)*piVar4;
      if (piVar4 == (int *)0x0) break;
      iVar3 = piVar4[1];
    }
    pcVar1 = *(code **)(param_1 + 0x3c);
  }
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(param_1);
  }
  return;
}

