// FUN_0897d884 @ 0897d884 (size 92)

void FUN_0897d884(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = param_1 + 0x1c8;
  param_1 = param_1 + 0x15e4;
  do {
    FUN_0895ce54(iVar1);
    FUN_0895ce54(param_1);
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 0x1600;
    param_1 = param_1 + 0x1600;
  } while (iVar2 < 2);
  return;
}

