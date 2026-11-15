// FUN_0892056c @ 0892056c (size 140)

bool FUN_0892056c(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = sceKernelSuspendDispatchThread();
  uVar2 = *(uint *)(param_1 + 0xa4);
  if (uVar2 < 0x10) {
    iVar3 = *(int *)(param_1 + 0xac);
    iVar4 = param_1 + iVar3 * 8;
    *(undefined4 *)(iVar4 + 0xb0) = param_2;
    *(undefined4 *)(iVar4 + 0xb4) = param_3;
    *(uint *)(param_1 + 0xac) = iVar3 + 1U & 0xf;
    *(uint *)(param_1 + 0xa4) = uVar2 + 1;
  }
  sceKernelResumeDispatchThread(uVar1);
  return uVar2 < 0x10;
}

