// FUN_08963a6c @ 08963a6c (size 40)

void FUN_08963a6c(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x7c) + param_2 * 0xf0 + 8);
  *(undefined4 *)(iVar1 + 0x28) = 0x22000000;
  *(undefined4 *)(iVar1 + 0x24) = 0;
  return;
}

