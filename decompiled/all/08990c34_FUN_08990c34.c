// FUN_08990c34 @ 08990c34 (size 52)

void FUN_08990c34(void)

{
  DAT_089ef644 = DAT_089ef644 + -1;
  if (DAT_089ef644 == 0) {
    sceKernelCpuResumeIntr(DAT_089ef648);
  }
  return;
}

