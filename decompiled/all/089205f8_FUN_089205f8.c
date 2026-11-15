// FUN_089205f8 @ 089205f8 (size 84)

void FUN_089205f8(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = sceKernelSuspendDispatchThread();
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  memset(param_1 + 0xb0,0,0x80);
  sceKernelResumeDispatchThread(uVar1);
  return;
}

