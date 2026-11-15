// FUN_08912910 @ 08912910 (size 96)

void FUN_08912910(int *param_1)

{
  if (*param_1 == 1) {
    if (*(int *)(param_1[9] + 4) != 0) {
      FUN_0891285c(param_1,*(int *)(param_1[9] + 4));
    }
    if (0 < param_1[1]) {
      sceKernelWaitThreadEnd(param_1[1],0);
    }
  }
  sceKernelExitGame();
  return;
}

