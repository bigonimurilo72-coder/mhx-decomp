// FUN_089638b4 @ 089638b4 (size 120)

void FUN_089638b4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x78);
  iVar2 = *(int *)(param_1 + 0x7c) + param_2 * 0xf0;
  *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0xfffffffe;
  iVar2 = *(int *)(iVar2 + 8);
  FUN_0896369c(param_1,param_2,*(undefined1 *)(iVar1 + param_2 * 0x50 + 0x4a));
  *(undefined4 *)(iVar2 + 0x4c) = 0xe7000000;
  *(undefined4 *)(iVar2 + 0x20) = 0x21000000;
  *(undefined4 *)(iVar2 + 0x14) = 0;
  return;
}

