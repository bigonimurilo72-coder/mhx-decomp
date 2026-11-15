// FUN_08921910 @ 08921910 (size 132)

undefined4 FUN_08921910(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *param_2;
  if (DAT_089b5bc0 == 0) {
    piVar2 = (int *)(iVar3 + 4);
    do {
      FUN_0891d33c(0);
      if (*(int *)(iVar3 + 8) == 0) {
        iVar1 = *piVar2;
      }
      else {
        (**(code **)(iVar3 + 8))(*(undefined4 *)(iVar3 + 4));
        iVar1 = *piVar2;
      }
      *piVar2 = iVar1 + 1;
    } while (DAT_089b5bc0 == 0);
  }
  sceKernelExitThread(0);
  return 0;
}

