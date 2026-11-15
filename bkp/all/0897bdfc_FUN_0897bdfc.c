// FUN_0897bdfc @ 0897bdfc (size 276)

void FUN_0897bdfc(undefined4 param_1,uint param_2,uint param_3,uint param_4,uint param_5,
                 uint param_6,uint param_7,uint param_8,uint uStackX_0)

{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = (uint *)FUN_08925928(&DAT_08a2b3d0,0x18);
  if (puVar1 != (uint *)0x0) {
    puVar2 = puVar1;
    if (-1 < (int)param_2) {
      *puVar1 = param_2 | 0x27000000;
      puVar2 = puVar1 + 1;
    }
    if (-1 < (int)param_3) {
      *puVar2 = param_3 | 0xd8000000;
      puVar2 = puVar2 + 1;
    }
    if (-1 < (int)(param_5 | param_4 | param_6)) {
      *puVar2 = param_5 << 8 | param_4 | param_6 << 0x10 | 0xd9000000;
      puVar2 = puVar2 + 1;
    }
    if (-1 < (int)(param_8 | param_7 | uStackX_0)) {
      *puVar2 = param_8 << 8 | param_7 | uStackX_0 << 0x10 | 0xda000000;
      puVar2 = puVar2 + 1;
    }
    if (puVar2 != puVar1) {
      FUN_0895cf00(&DAT_08a32850,puVar1,puVar2,param_1);
    }
  }
  return;
}

