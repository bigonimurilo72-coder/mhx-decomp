// FUN_089226a4 @ 089226a4 (size 60)

void FUN_089226a4(int param_1,undefined1 param_2)

{
  *(undefined1 *)(*(int *)(param_1 + 0x1a0) + 4) = 1;
  *(undefined1 *)(*(int *)(param_1 + 0x1a0) + 7) = param_2;
  sceKernelSignalSema(*(undefined4 *)(param_1 + 0x1a4),1);
  sceKernelSleepThread();
  return;
}

