// FUN_08913b30 @ 08913b30 (size 68)

void FUN_08913b30(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  sceKernelClearEventFlag(*(undefined4 *)(param_2 + 4),0);
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined4 *)(param_2 + 0x24) = 0;
  return;
}

