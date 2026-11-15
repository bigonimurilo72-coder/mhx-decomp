// FUN_0891ce8c @ 0891ce8c (size 112)

void FUN_0891ce8c(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (*(ushort *)((int)param_1 + 6) < 0x20) {
    uVar1 = sceKernelSuspendDispatchThread();
    param_1[3] = param_1[3] & 0xffff7fff | 0x4000;
    uVar2 = FUN_0892165c();
    *param_1 = uVar2;
    *(undefined2 *)(param_1 + 1) = 0;
    sceKernelResumeDispatchThread(uVar1);
  }
  return;
}

