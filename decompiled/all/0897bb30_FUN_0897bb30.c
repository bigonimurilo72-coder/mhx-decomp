// FUN_0897bb30 @ 0897bb30 (size 352)

void FUN_0897bb30(undefined4 param_1,uint param_2,uint param_3,uint param_4,uint param_5,
                 uint param_6,uint param_7,uint param_8,int iStackX_0,uint uStackX_4,uint uStackX_8,
                 uint uStackX_c)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar1 = (uint *)FUN_08925928(&DAT_08a2b3d0,0x1c);
  if (puVar1 != (uint *)0x0) {
    puVar2 = puVar1;
    if (-1 < (int)(param_3 | param_2)) {
      *puVar1 = param_3 << 8 | 0xc0000000 | param_2;
      puVar2 = puVar1 + 1;
    }
    if (-1 < (int)(param_5 | param_4)) {
      *puVar2 = param_5 << 8 | 0xc6000000 | param_4;
      puVar2 = puVar2 + 1;
    }
    puVar3 = puVar2;
    if (-1 < (int)(param_6 | param_7)) {
      *puVar2 = param_7 << 8 | 0xc7000000 | param_6;
      puVar3 = puVar2 + 1;
      if (-1 < (int)(param_6 | param_7)) {
        *puVar3 = iStackX_0 << 0x10 | 0xc8000000U | param_8;
        puVar3 = puVar2 + 2;
      }
    }
    if (-1 < (int)(uStackX_8 | uStackX_4 | uStackX_c)) {
      *puVar3 = uStackX_8 << 8 | uStackX_4 | uStackX_c << 0x10 | 0xc9000000;
      puVar3 = puVar3 + 1;
    }
    if (puVar3 != puVar1) {
      FUN_0895cf00(&DAT_08a32850,puVar1,puVar3,param_1);
    }
  }
  return;
}

