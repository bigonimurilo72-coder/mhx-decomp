// FUN_088f5634 @ 088f5634 (size 56)

undefined4 FUN_088f5634(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x78);
  if (((iVar1 != 0) && (*(int *)(param_1 + 0x7c) == *(int *)(iVar1 + 8))) &&
     (*(short *)(iVar1 + 0x314) != 0)) {
    return 1;
  }
  return 0;
}

