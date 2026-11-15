// FUN_08985070 @ 08985070 (size 104)

void FUN_08985070(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_2 == 0) {
    sceKernelReleaseSubIntrHandler(0x1e,param_1,0,param_3);
  }
  else {
    iVar1 = sceKernelRegisterSubIntrHandler(0x1e,param_1);
    if (-1 < iVar1) {
      sceKernelEnableSubIntr(0x1e,param_1);
    }
  }
  return;
}

