// FUN_0891d2a8 @ 0891d2a8 (size 100)

void FUN_0891d2a8(void)

{
  undefined *puVar1;
  undefined **ppuVar2;
  uint uVar3;
  
  uVar3 = 0;
  ppuVar2 = &PTR_s_CsePspSndDrvBgn_089b58d8;
  do {
    if (*ppuVar2 != (undefined *)0x0) {
      puVar1 = (undefined *)sceKernelCreateSema(*ppuVar2,0x100,ppuVar2[1],ppuVar2[2],0);
      ppuVar2[3] = puVar1;
    }
    uVar3 = uVar3 + 1;
    ppuVar2 = ppuVar2 + 4;
  } while (uVar3 < 0xb);
  return;
}

