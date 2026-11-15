// FUN_0897c604 @ 0897c604 (size 476)

void FUN_0897c604(undefined4 param_1,uint param_2,uint param_3,uint param_4,uint param_5,
                 uint param_6,uint param_7,uint param_8,uint uStackX_0,uint uStackX_4,uint uStackX_8
                 ,uint uStackX_c,uint param_13,uint param_14,uint param_15)

{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = (uint *)FUN_08925928(&DAT_08a2b3d0,0x30);
  if (puVar1 != (uint *)0x0) {
    puVar2 = puVar1;
    if (-1 < (int)param_2) {
      *puVar1 = param_2 | 0x17000000;
      puVar2 = puVar1 + 1;
    }
    if (-1 < (int)param_3) {
      *puVar2 = param_3 | 0x18000000;
      puVar2 = puVar2 + 1;
    }
    if (-1 < (int)param_4) {
      *puVar2 = param_4 | 0x19000000;
      puVar2 = puVar2 + 1;
    }
    if (-1 < (int)param_5) {
      *puVar2 = param_5 | 0x1a000000;
      puVar2 = puVar2 + 1;
    }
    if (-1 < (int)param_6) {
      *puVar2 = param_6 | 0x1b000000;
      puVar2 = puVar2 + 1;
    }
    if (-1 < (int)param_7) {
      *puVar2 = param_7 | 0x5e000000;
      puVar2 = puVar2 + 1;
    }
    if (-1 < (int)(param_8 | uStackX_0)) {
      *puVar2 = uStackX_0 << 8 | 0x5f000000 | param_8;
      puVar2 = puVar2 + 1;
    }
    if (-1 < (int)(uStackX_4 | uStackX_8)) {
      *puVar2 = uStackX_8 << 8 | 0x60000000 | uStackX_4;
      puVar2 = puVar2 + 1;
    }
    if (-1 < (int)(uStackX_c | param_13)) {
      *puVar2 = param_13 << 8 | 0x61000000 | uStackX_c;
      puVar2 = puVar2 + 1;
    }
    if (-1 < (int)(param_14 | param_15)) {
      *puVar2 = param_15 << 8 | 0x62000000 | param_14;
      puVar2 = puVar2 + 1;
    }
    if (puVar2 != puVar1) {
      FUN_0895cf00(&DAT_08a32850,puVar1,puVar2,param_1);
    }
  }
  return;
}

