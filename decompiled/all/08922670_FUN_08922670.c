// FUN_08922670 @ 08922670 (size 52)

void FUN_08922670(int param_1,undefined4 param_2)

{
  *(undefined1 *)(*(int *)(param_1 + 0x1a0) + 4) = 2;
  *(undefined4 *)(*(int *)(param_1 + 0x1a0) + 0x10) = param_2;
  sceKernelSignalSema(*(undefined4 *)(param_1 + 0x1a4),1);
  return;
}

