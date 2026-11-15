// FUN_0891b734 @ 0891b734 (size 352)

undefined4 FUN_0891b734(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  sceKernelWaitSema(DAT_089d220c,1,0);
  uVar1 = sceKernelCpuSuspendIntr();
  iVar2 = FUN_0891b710();
  iVar4 = 0;
  if (-1 < iVar2) {
    if (*(int *)(param_2 + 4) == 0) {
      uVar3 = FUN_0891a758();
      *(undefined4 *)(param_2 + 4) = uVar3;
    }
    iVar4 = DAT_089d2200 * 0x48;
    *(int *)(&DAT_089d1000 + iVar4) = param_1;
    *(undefined4 *)(&DAT_089d1044 + iVar4) = param_3;
    memset(iVar4 + 0x89d1004,0,0x40);
    memcpy(DAT_089d2200 * 0x48 + 0x89d1004,param_2,param_3);
    DAT_089d2200 = DAT_089d2200 + 1 & 0x3f;
    DAT_089d2208 = DAT_089d2208 + 1;
    iVar4 = param_2;
    if (param_1 == 2) {
      DAT_089b58b8 = DAT_089b58b8 + 1;
    }
  }
  sceKernelCpuResumeIntr(uVar1);
  sceKernelSignalSema(DAT_089d220c,1);
  uVar1 = 0;
  if (iVar4 != 0) {
    uVar1 = *(undefined4 *)(iVar4 + 4);
  }
  return uVar1;
}

