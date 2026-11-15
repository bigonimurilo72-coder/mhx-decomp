// FUN_08916a34 @ 08916a34 (size 64)

int FUN_08916a34(int param_1,char param_2)

{
  short sVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(int *)(param_1 + param_2 * 4 + 0x224) != 0) {
    sVar1 = FUN_08920258();
    iVar2 = (int)sVar1;
  }
  return iVar2;
}

