// FUN_08990bf8 @ 08990bf8 (size 60)

void FUN_08990bf8(void)

{
  undefined4 uVar1;
  
  uVar1 = sceKernelCpuSuspendIntr();
  if (DAT_089ef644 == 0) {
    DAT_089ef648 = uVar1;
  }
  DAT_089ef644 = DAT_089ef644 + 1;
  return;
}

