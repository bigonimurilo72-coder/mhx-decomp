// FUN_08921994 @ 08921994 (size 72)

void FUN_08921994(void)

{
  undefined4 uVar1;
  
  uVar1 = sceKernelCreateCallback(&DAT_089a8c80,&LAB_089219dc,0);
  sceKernelRegisterExitCallback(uVar1);
  do {
    sceKernelCheckCallback();
    FUN_089226a4(&DAT_08a324a8,1);
  } while( true );
}

