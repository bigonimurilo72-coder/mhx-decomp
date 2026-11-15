// FUN_08924d68 @ 08924d68 (size 32)

int FUN_08924d68(int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  for (param_1 = (int *)*param_1; param_1 != (int *)0x0; param_1 = (int *)*param_1) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}

