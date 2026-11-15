// FUN_0892180c @ 0892180c (size 152)

int FUN_0892180c(undefined4 param_1)

{
  int iVar1;
  undefined4 *local_10;
  
  local_10 = &DAT_089d51c0;
  DAT_089d51c0 = 0;
  DAT_089d51c4 = 0;
  DAT_089d51c8 = 0;
  iVar1 = sceKernelCreateThread("CsePspSndDrvThread",FUN_08921910,param_1,0x1000,0,0);
  if (-1 < iVar1) {
    DAT_089d51c8 = 0;
    DAT_089d51c0 = iVar1;
    sceKernelStartThread(iVar1,4,&local_10);
    return DAT_089d51c0;
  }
  return -1;
}

