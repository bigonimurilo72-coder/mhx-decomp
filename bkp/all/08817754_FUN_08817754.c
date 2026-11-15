// FUN_08817754 @ 08817754 (size 108)

void FUN_08817754(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  while (iVar2 = param_2, iVar1 = FUN_08804354(iVar2), iVar1 != 0) {
    param_2 = FUN_08804354(iVar2);
    if (iVar2 != 0) {
      (**(code **)(*(int *)(iVar2 + 0xb0) + 0xc))(iVar2 + *(short *)(*(int *)(iVar2 + 0xb0) + 8),3);
    }
  }
  return;
}

