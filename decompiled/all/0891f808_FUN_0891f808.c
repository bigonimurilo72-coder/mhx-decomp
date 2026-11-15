// FUN_0891f808 @ 0891f808 (size 220)

undefined4 FUN_0891f808(undefined4 *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = 0;
  uVar4 = 0;
  uVar2 = sceKernelCpuSuspendIntr();
  iVar3 = FUN_0891d8bc();
  if (iVar3 != 0) {
    iVar3 = *(int *)(iVar3 + 0xc);
    while( true ) {
      uVar5 = uVar5 | *(uint *)(iVar3 + 8);
      iVar3 = FUN_0891d8f0();
      if (iVar3 == 0) break;
      iVar3 = *(int *)(iVar3 + 0xc);
    }
  }
  sceKernelCpuResumeIntr(uVar2);
  uVar2 = sceKernelCpuSuspendIntr();
  iVar3 = FUN_0891d850();
  if (iVar3 != 0) {
    iVar3 = *(int *)(iVar3 + 0xc);
    while( true ) {
      uVar4 = uVar4 | *(uint *)(iVar3 + 8);
      iVar3 = FUN_0891d884();
      if (iVar3 == 0) break;
      iVar3 = *(int *)(iVar3 + 0xc);
    }
  }
  sceKernelCpuResumeIntr(uVar2);
  param_1[2] = uVar4;
  param_1[3] = uVar5;
  uVar1 = FUN_0891d830();
  *(undefined1 *)(param_1 + 4) = uVar1;
  uVar1 = FUN_0891d840();
  *(undefined1 *)((int)param_1 + 0x11) = uVar1;
  *param_1 = 0;
  return 0;
}

