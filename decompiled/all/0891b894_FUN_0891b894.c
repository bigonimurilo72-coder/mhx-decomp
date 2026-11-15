// FUN_0891b894 @ 0891b894 (size 368)

int FUN_0891b894(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  iVar2 = sceKernelPollSema(DAT_089d220c,1);
  iVar1 = DAT_089d2208;
  if (iVar2 != 0) {
    return 0;
  }
  for (; iVar1 != 0; iVar1 = iVar1 + -1) {
    uVar3 = sceKernelCpuSuspendIntr();
    iVar2 = DAT_089d2204 * 0x48;
    piVar4 = (int *)FUN_0891a43c(*(undefined4 *)(&DAT_089d1000 + iVar2),iVar2 + 0x89d1004,
                                 *(undefined4 *)(&DAT_089d1044 + iVar2));
    iVar2 = *piVar4;
    sceKernelCpuResumeIntr(uVar3);
    if (iVar2 < 0) break;
    DAT_089d2208 = DAT_089d2208 + -1;
    if (*(int *)(&DAT_089d1000 + DAT_089d2204 * 0x48) == 2) {
      DAT_089b58b8 = DAT_089b58b8 + -1;
    }
    DAT_089d2204 = DAT_089d2204 + 1 & 0x3f;
  }
  sceKernelSignalSema(DAT_089d220c,1);
  return DAT_089d2208;
}

