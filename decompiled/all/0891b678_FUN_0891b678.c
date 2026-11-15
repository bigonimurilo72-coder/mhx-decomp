// FUN_0891b678 @ 0891b678 (size 140)

void FUN_0891b678(void)

{
  undefined4 uVar1;
  
  sceKernelWaitSema(DAT_089d220c,1,0);
  uVar1 = sceKernelCpuSuspendIntr();
  memset(&DAT_089d1000,0,0x1200);
  DAT_089d2200 = 0;
  DAT_089d2204 = 0;
  DAT_089d2208 = 0;
  DAT_089b58b8 = 0;
  sceKernelCpuResumeIntr(uVar1);
  sceKernelSignalSema(DAT_089d220c,1);
  return;
}

