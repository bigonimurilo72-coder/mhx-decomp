// FUN_089218a4 @ 089218a4 (size 64)

void FUN_089218a4(void)

{
  DAT_089b5bc0 = 1;
  sceKernelWaitThreadEnd(DAT_089d51c0,0);
  sceKernelDeleteThread(DAT_089d51c0);
  return;
}

