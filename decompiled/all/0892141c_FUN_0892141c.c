// FUN_0892141c @ 0892141c (size 304)

int FUN_0892141c(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if ((param_2 < 0) || (2 < param_2)) {
    return -1;
  }
  DAT_089b5bb4 = sceKernelCreateThread("CsePspSasRendThread",FUN_0892167c,param_1,0x1000,0,0);
  if (DAT_089b5bb4 < 0) {
    return -1;
  }
  DAT_089b5ba8 = param_2;
  FUN_0891cbf8();
  FUN_0891cca4();
  FUN_089833b0(DAT_089b5ba8,0x100);
  FUN_08983420(DAT_089b5ba8,0x8000,0x8000);
  FUN_08983804(DAT_089b5ba8,0);
  iVar1 = sceKernelStartThread(DAT_089b5bb4,0,0);
  if (iVar1 != 0) {
    return -1;
  }
  DAT_089b5bac = 0;
  DAT_089b5bb0 = 0xffffffff;
  return DAT_089b5bb4;
}

