// FUN_0891db44 @ 0891db44 (size 180)

undefined4 FUN_0891db44(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *param_2;
  uVar3 = 0;
  if (iVar2 < 0x10000000) {
    if (iVar2 != 0) {
      *param_3 = 0;
      return 0;
    }
    uVar3 = 0;
  }
  else if (iVar2 < 0x1000000e) {
    if (iVar2 == 0x10000005) {
      *param_3 = 0;
      return 0;
    }
    uVar1 = sceKernelCpuSuspendIntr();
    uVar3 = FUN_0891d548(0,param_2,0x40);
    sceKernelCpuResumeIntr(uVar1);
  }
  *param_3 = uVar3;
  return uVar3;
}

