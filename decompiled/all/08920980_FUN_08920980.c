// FUN_08920980 @ 08920980 (size 76)

bool FUN_08920980(int param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_0891f984();
  iVar1 = sceAtracAddStreamData(*(undefined4 *)(param_1 + 8),param_2);
  FUN_0891f9ac();
  return -1 < iVar1;
}

