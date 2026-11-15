// FUN_089835a8 @ 089835a8 (size 156)

undefined4 FUN_089835a8(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = 0x80440004;
  if (DAT_089eb270 == 3) {
    iVar3 = 0;
    do {
      iVar2 = iVar3 + 1;
      FUN_08983324(iVar3);
      iVar3 = iVar2;
    } while (iVar2 < 8);
    DAT_089eb274 = 1;
    sceKernelWaitThreadEnd(DAT_089ec5b8,0);
    sceKernelDeleteThread(DAT_089ec5b8);
    DAT_089eb274 = 0;
    uVar1 = 0;
    DAT_089eb270 = 1;
  }
  return uVar1;
}

