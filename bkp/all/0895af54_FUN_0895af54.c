// FUN_0895af54 @ 0895af54 (size 108)

void FUN_0895af54(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  iVar1 = param_1;
  if (*(int *)(param_1 + 0x24) != 0) {
    do {
      if (*(int *)(iVar1 + 0x28) != 0) {
        FUN_0895b410(param_1,*(int *)(iVar1 + 0x28));
      }
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + 4;
    } while (uVar2 < *(uint *)(param_1 + 0x24));
  }
  return;
}

