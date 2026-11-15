// FUN_08962830 @ 08962830 (size 44)

void FUN_08962830(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    while ((iVar2 != param_2 && (piVar1 = (int *)piVar1[1], piVar1 != (int *)0x0))) {
      iVar2 = *piVar1;
    }
  }
  return;
}

