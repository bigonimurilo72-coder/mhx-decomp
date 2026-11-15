// FUN_08983920 @ 08983920 (size 284)

undefined4 FUN_08983920(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if (DAT_089eb274 == 0) {
    iVar1 = 0;
    do {
      iVar3 = (iVar1 - iVar4) * 0x100;
      iVar1 = FUN_08983a3c(&DAT_089eb2f8 + iVar3);
      if (iVar1 == 0) {
        sceKernelDelayThread(10000);
      }
      else {
        puVar2 = &DAT_089eb2f8 + iVar3;
        iVar1 = 0xe;
        do {
          puVar2 = puVar2 + 0x70;
          iVar1 = iVar1 + -1;
          FUN_08983a3c(puVar2);
        } while (-1 < iVar1);
        sceAudioOutputBlocking(*(undefined4 *)(param_2 + 4),0x8000,&DAT_089eb2f8 + iVar3);
        iVar4 = (iVar4 + 1) % 2;
      }
      iVar1 = iVar4 << 3;
    } while (DAT_089eb274 == 0);
  }
  sceAudioOutputBlocking(*(undefined4 *)(param_2 + 4),0,0);
  sceKernelExitThread(0);
  return 0;
}

