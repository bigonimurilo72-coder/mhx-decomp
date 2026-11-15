// FUN_08917e40 @ 08917e40 (size 60)

void FUN_08917e40(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = sceKernelStopModule(param_1,0,0,0,0);
  if (-1 < iVar1) {
    sceKernelUnloadModule(param_1);
  }
  return;
}

