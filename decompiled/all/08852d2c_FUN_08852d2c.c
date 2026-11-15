// FUN_08852d2c @ 08852d2c (size 32)

void FUN_08852d2c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xa4);
  if (iVar1 != 0) {
    *(ushort *)(iVar1 + 0x14c) = *(ushort *)(iVar1 + 0x14c) | 1;
  }
  return;
}

