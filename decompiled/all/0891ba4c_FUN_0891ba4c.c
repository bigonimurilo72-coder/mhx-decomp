// FUN_0891ba4c @ 0891ba4c (size 156)

undefined * FUN_0891ba4c(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_1 == 100) {
    uVar1 = sceKernelCpuSuspendIntr();
    uVar2 = FUN_0891a43c(100,param_2,param_3);
    memcpy(&DAT_089b58bc,uVar2,0x14);
    sceKernelCpuResumeIntr(uVar1);
    return &DAT_089b58bc;
  }
  return (undefined *)0x0;
}

