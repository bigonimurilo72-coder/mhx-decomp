// FUN_088453d8 @ 088453d8 (size 32)

void FUN_088453d8(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xa4);
  if (iVar1 != 0) {
    *(ushort *)(iVar1 + 0x14c) = *(ushort *)(iVar1 + 0x14c) | 1;
  }
  return;
}

