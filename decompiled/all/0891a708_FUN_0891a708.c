// FUN_0891a708 @ 0891a708 (size 80)

undefined4 FUN_0891a708(void)

{
  undefined4 uVar1;
  
  if (DAT_089b58b0 == 0) {
    uVar1 = sceKernelCpuSuspendIntr();
    DAT_089b58b4 = 0;
    sceKernelCpuResumeIntr(uVar1);
    DAT_089b58b0 = 1;
  }
  return 0;
}

