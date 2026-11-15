// FUN_08921ad8 @ 08921ad8 (size 104)

undefined4 FUN_08921ad8(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_08922794(&DAT_08a324a8,6);
  if (((iVar1 != 0) && ((*(uint *)(param_1 + 8) & 1) != 0)) && ((*(uint *)(param_1 + 8) & 2) == 0))
  {
    return 1;
  }
  return 0;
}

