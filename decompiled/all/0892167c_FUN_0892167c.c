// FUN_0892167c @ 0892167c (size 400)

undefined4 FUN_0892167c(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = 0;
  while (DAT_089b5bb8 == 0) {
    FUN_0891cfd8();
    if (DAT_089b5bbc == 0) {
      iVar2 = 0;
      uVar4 = uVar3;
      do {
        FUN_089848ac(&DAT_089d49c0 + uVar4 * 0x400);
        uVar1 = uVar4 + 1;
        uVar4 = uVar1 & 1;
        if ((int)uVar1 < 0) {
          uVar4 = -uVar4;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < 1);
      DAT_089b5bb0 = FUN_08984e94();
      DAT_089b5bac = DAT_089b5bac + 1;
      FUN_089834f0(DAT_089b5ba8,0x8000,0x8000,&DAT_089d49c0 + uVar3 * 0x400);
      uVar3 = uVar4;
    }
    else {
      sceKernelDelayThread(0x16ac);
    }
    uVar4 = DAT_089b5bac & 1;
    if ((int)DAT_089b5bac < 0) {
      uVar4 = -uVar4;
    }
    if (uVar4 == 0) {
      sceKernelSetGPO(2);
    }
    else {
      sceKernelSetGPO(0);
    }
  }
  while (iVar2 = FUN_08983840(0), 0 < iVar2) {
    sceKernelDelayThread(1000);
  }
  sceKernelExitThread(0);
  return 0;
}

