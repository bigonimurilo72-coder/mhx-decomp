// FUN_0891cf50 @ 0891cf50 (size 136)

void FUN_0891cf50(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = sceKernelSuspendDispatchThread();
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined2 *)((int)param_1 + 0x22) = 0;
  *(undefined2 *)(param_1 + 5) = 0x2000;
  *(undefined2 *)((int)param_1 + 0x16) = 0x80ff;
  *(undefined2 *)(param_1 + 6) = 0x5fc0;
  uVar2 = FUN_0891cd80();
  param_1[9] = uVar2;
  param_1[10] = 0x10;
  param_1[3] = 0xcc04;
  *param_1 = 0;
  *(undefined2 *)(param_1 + 1) = 0;
  sceKernelResumeDispatchThread(uVar1);
  FUN_0891d028(param_1);
  return;
}

