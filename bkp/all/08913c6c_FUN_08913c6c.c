// FUN_08913c6c @ 08913c6c (size 84)

void FUN_08913c6c(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = FUN_0891288c();
  if (iVar1 < 1) {
    *param_3 = 0;
  }
  else {
    *param_3 = *(undefined4 *)(*(int *)(param_2 + 8) + *(int *)(param_2 + 0x10) * 4);
  }
  return;
}

