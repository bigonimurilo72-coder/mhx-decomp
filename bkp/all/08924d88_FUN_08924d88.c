// FUN_08924d88 @ 08924d88 (size 48)

int FUN_08924d88(int *param_1,int param_2)

{
  int iVar1;
  
  param_1 = (int *)*param_1;
  iVar1 = 0;
  while( true ) {
    if (param_1 == (int *)0x0) {
      return 0;
    }
    if (iVar1 == param_2) break;
    param_1 = (int *)*param_1;
    iVar1 = iVar1 + 1;
  }
  return (int)param_1;
}

