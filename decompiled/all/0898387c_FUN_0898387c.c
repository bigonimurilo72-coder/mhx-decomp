// FUN_0898387c @ 0898387c (size 164)

undefined4 FUN_0898387c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  DAT_089eb274 = 0;
  DAT_089ec5b8 = sceKernelCreateThread("SceWaveMain",FUN_08983920,param_1,0x1000,0,0);
  uVar2 = 0x80440003;
  if (-1 < DAT_089ec5b8) {
    DAT_089ec5c0 = param_1;
    iVar1 = sceKernelStartThread(DAT_089ec5b8,0xc,&DAT_089ec5b8);
    uVar2 = 0x80440003;
    if (iVar1 == 0) {
      sceKernelDelayThread(10000);
      DAT_089eb270 = 3;
      uVar2 = 0;
    }
  }
  return uVar2;
}

