// FUN_0891388c @ 0891388c (size 176)

void FUN_0891388c(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_2 + 0xc);
  if (iVar1 != 0) {
    iVar4 = 0;
    if (0 < *(int *)(param_2 + 0x20)) {
      iVar3 = 0;
      do {
        if (*(int *)(iVar1 + iVar3) == 0) {
          iVar2 = *(int *)(param_2 + 0x20);
        }
        else {
          FUN_08925a7c(&DAT_08a2b3d0);
          iVar1 = *(int *)(param_2 + 0xc);
          iVar2 = *(int *)(param_2 + 0x20);
        }
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 4;
      } while (iVar4 < iVar2);
    }
    FUN_08925a7c(&DAT_08a2b3d0,iVar1);
  }
  if (*(int *)(param_2 + 0x10) != 0) {
    FUN_08925a7c(&DAT_08a2b3d0,*(int *)(param_2 + 0x10));
  }
  return;
}

