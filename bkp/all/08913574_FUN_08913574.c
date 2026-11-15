// FUN_08913574 @ 08913574 (size 84)

void FUN_08913574(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = FUN_0891287c();
  if (iVar1 < 1) {
    *param_3 = 0;
  }
  else {
    *param_3 = *(undefined4 *)(*(int *)(param_2 + 0xc) + *(int *)(param_2 + 0x14) * 4);
  }
  return;
}

