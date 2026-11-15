// FUN_08913b74 @ 08913b74 (size 248)

void FUN_08913b74(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  sceKernelDeleteSema(*param_2);
  sceKernelDeleteEventFlag(param_2[1]);
  iVar1 = param_2[2];
  if (iVar1 != 0) {
    iVar4 = 0;
    if (0 < (int)param_2[7]) {
      iVar3 = 0;
      do {
        if (*(int *)(iVar1 + iVar3) == 0) {
          iVar2 = param_2[7];
        }
        else {
          FUN_08925a7c(&DAT_08a2b3d0);
          iVar1 = param_2[2];
          iVar2 = param_2[7];
        }
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 4;
      } while (iVar4 < iVar2);
    }
    FUN_08925a7c(&DAT_08a2b3d0,iVar1);
  }
  if (param_2[3] != 0) {
    FUN_08925a7c(&DAT_08a2b3d0,param_2[3]);
  }
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + 0xa0) != 0) {
      FUN_08925a7c(&DAT_08a2b3d0,*(int *)(param_1 + 0xa0));
    }
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 4;
  } while (iVar1 < 2);
  return;
}

