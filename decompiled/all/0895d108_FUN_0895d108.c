// FUN_0895d108 @ 0895d108 (size 28)

void FUN_0895d108(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x14);
  iVar1 = *(int *)(param_1 + 0x10);
  *param_2 = iVar1;
  *param_3 = iVar1 + iVar2 * 8;
  return;
}

