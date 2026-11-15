// FUN_088f566c @ 088f566c (size 56)

undefined4 FUN_088f566c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x80);
  if (((iVar1 != 0) && (*(int *)(param_1 + 0x84) == *(int *)(iVar1 + 8))) &&
     (*(short *)(iVar1 + 0x314) != 0)) {
    return 1;
  }
  return 0;
}

