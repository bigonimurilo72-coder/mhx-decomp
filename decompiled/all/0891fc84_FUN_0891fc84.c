// FUN_0891fc84 @ 0891fc84 (size 84)

void FUN_0891fc84(int param_1)

{
  FUN_0892012c();
  if (*(int *)(param_1 + 4) != 0) {
    *(undefined4 *)(param_1 + 100) = 1;
    sceKernelWaitThreadEnd(*(int *)(param_1 + 4),0);
    sceKernelDeleteThread(*(undefined4 *)(param_1 + 4));
  }
  memset(param_1,0,0x150);
  return;
}

