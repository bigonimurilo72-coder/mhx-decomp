// FUN_08912720 @ 08912720 (size 276)

undefined4 FUN_08912720(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_10 [4];
  
  puVar2 = *(undefined4 **)(*param_2 + 4);
  sceKernelWaitEventFlag(puVar2[1],1,1,auStack_10,0);
  while ((iVar1 = FUN_0891289c(&DAT_08a32778,puVar2), iVar1 != 0 ||
         (iVar1 = FUN_089128dc(&DAT_08a32778,puVar2), iVar1 != 0))) {
    iVar1 = FUN_089128dc(&DAT_08a32778,puVar2);
    if (iVar1 < 1) {
      DAT_08a32784 = DAT_08a32784 + 1;
      sceKernelDelayThread(1000);
    }
    else {
      FUN_089128e4(&DAT_08a32778,puVar2);
      sceKernelWaitSema(*puVar2,1,0);
      puVar2[6] = puVar2[6] + -1;
      sceKernelSignalSema(*puVar2,1);
      DAT_08a32780 = DAT_08a32780 + 1;
    }
  }
  while (iVar1 = FUN_08983840(0), iVar1 != 0) {
    sceKernelDelayThread(1000);
  }
  sceKernelExitThread(0);
  return 0;
}

