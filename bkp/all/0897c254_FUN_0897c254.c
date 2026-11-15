// FUN_0897c254 @ 0897c254 (size 324)

void FUN_0897c254(undefined4 param_1,uint param_2,uint param_3,uint param_4,uint param_5,
                 uint param_6,uint param_7,int param_8,uint uStackX_0,uint uStackX_4,int iStackX_8)

{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = (uint *)FUN_08925928(&DAT_08a2b3d0,0x18);
  if (puVar1 != (uint *)0x0) {
    puVar2 = puVar1;
    if (-1 < (int)param_2) {
      *puVar1 = param_2 | 0x21000000;
      puVar2 = puVar1 + 1;
    }
    if (-1 < (int)(param_3 | param_4 | param_5)) {
      *puVar2 = param_4 << 4 | param_3 | param_5 << 8 | 0xdf000000;
      puVar2 = puVar2 + 1;
    }
    if (-1 < (int)(param_7 | param_6 | param_7)) {
      *puVar2 = param_7 << 8 | param_6 | param_8 << 0x10 | 0xe0000000U;
      puVar2 = puVar2 + 1;
    }
    if (-1 < (int)(uStackX_4 | uStackX_0 | uStackX_4)) {
      *puVar2 = uStackX_4 << 8 | uStackX_0 | iStackX_8 << 0x10 | 0xe1000000U;
      puVar2 = puVar2 + 1;
    }
    if (puVar2 != puVar1) {
      FUN_0895cf00(&DAT_08a32850,puVar1,puVar2,param_1);
    }
  }
  return;
}

