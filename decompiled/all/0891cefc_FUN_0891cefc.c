// FUN_0891cefc @ 0891cefc (size 84)

void FUN_0891cefc(int param_1)

{
  undefined4 uVar1;
  
  if (*(ushort *)(param_1 + 6) < 0x20) {
    uVar1 = sceKernelSuspendDispatchThread();
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xffffbfff | 0x8000;
    sceKernelResumeDispatchThread(uVar1);
  }
  return;
}

