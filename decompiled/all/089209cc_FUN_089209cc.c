// FUN_089209cc @ 089209cc (size 552)

undefined4 FUN_089209cc(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  iVar2 = *param_2;
  iVar1 = *(int *)(iVar2 + 100);
  while (iVar1 == 0) {
    FUN_0891f984();
    iVar1 = FUN_08920f88(iVar2);
    FUN_0891f9ac();
    if (iVar1 < 0) {
      sceKernelDelayThread(0x394a);
    }
    else {
      FUN_089833b0(*(undefined4 *)(iVar2 + 0x24),*(undefined4 *)(iVar2 + 0x88));
      uVar3 = *(undefined4 *)(iVar2 + 0x24);
      fVar7 = (float)*(int *)(iVar2 + 0x74);
      if (*(int *)(iVar2 + 0x74) < 0) {
        fVar7 = fVar7 + 4.2949673e+09;
      }
      fVar8 = (fVar7 / 127.0) * 1.57075;
      fVar7 = (float)FUN_08987ec4(fVar8);
      fVar4 = (float)*(int *)(iVar2 + 0x70);
      fVar6 = (float)DAT_089d4440;
      if (*(int *)(iVar2 + 0x70) < 0) {
        fVar4 = fVar4 + 4.2949673e+09;
      }
      fVar8 = (float)FUN_08987fd4(fVar8);
      fVar5 = (float)*(int *)(iVar2 + 0x70);
      if (*(int *)(iVar2 + 0x70) < 0) {
        fVar5 = fVar5 + 4.2949673e+09;
      }
      FUN_089834f0(uVar3,(int)((fVar4 * fVar7 * fVar6) / 127.0),
                   (int)((fVar5 * fVar8 * (float)DAT_089d4440) / 127.0),
                   *(undefined4 *)(iVar2 + *(int *)(iVar2 + 0x28) * 4 + 0x98));
      iVar1 = *(int *)(iVar2 + 0x24);
      *(uint *)(iVar2 + 0x28) = *(int *)(iVar2 + 0x28) + 1U & 1;
      if (iVar1 == 1) {
        sceKernelSetGPO((*(uint *)(iVar2 + 0x28) & 0x3f) << 2);
        iVar1 = *(int *)(iVar2 + 0x24);
      }
      if (iVar1 == 2) {
        sceKernelSetGPO((*(uint *)(iVar2 + 0x28) & 0x1f) << 3);
      }
    }
    sceKernelDelayThread(1000);
    sceKernelDelayThreadCB(1000);
    iVar1 = *(int *)(iVar2 + 100);
  }
  uVar3 = *(undefined4 *)(iVar2 + 0x24);
  while (iVar1 = FUN_08983840(uVar3), 0 < iVar1) {
    sceKernelDelayThread(1000);
    sceKernelDelayThreadCB(1000);
    uVar3 = *(undefined4 *)(iVar2 + 0x24);
  }
  sceKernelExitThread(0);
  return 0;
}

