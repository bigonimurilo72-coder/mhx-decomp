// FUN_08963a94 @ 08963a94 (size 72)

void FUN_08963a94(int param_1)

{
  int iVar1;
  
  iVar1 = *(ushort *)(param_1 + 0x68) - 1;
  do {
    FUN_08963a6c(param_1,iVar1);
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  return;
}

