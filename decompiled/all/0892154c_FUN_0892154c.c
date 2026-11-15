// FUN_0892154c @ 0892154c (size 80)

void FUN_0892154c(void)

{
  DAT_089b5bb8 = 1;
  sceKernelWaitThreadEnd(DAT_089b5bb4,0);
  sceKernelDeleteThread(DAT_089b5bb4);
  FUN_0891cd04();
  FUN_0891cc58();
  return;
}

