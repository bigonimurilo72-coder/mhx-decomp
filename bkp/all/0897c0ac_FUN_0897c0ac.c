// FUN_0897c0ac @ 0897c0ac (size 244)

void FUN_0897c0ac(undefined4 param_1,uint param_2,uint param_3,uint param_4,uint param_5,
                 uint param_6,uint param_7,uint param_8)

{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = (uint *)FUN_08925928(&DAT_08a2b3d0,0x14);
  if (puVar1 != (uint *)0x0) {
    puVar2 = puVar1;
    if (-1 < (int)param_2) {
      *puVar1 = param_2 | 0x24000000;
      puVar2 = puVar1 + 1;
    }
    if (-1 < (int)(param_4 | param_3 | param_5)) {
      *puVar2 = param_4 << 8 | param_3 | param_5 << 0x10 | 0xdc000000;
      puVar2 = puVar2 + 1;
    }
    if (-1 < (int)(param_6 | param_7 | param_8)) {
      *puVar2 = param_7 << 8 | param_6 | param_8 << 0x10 | 0xdd000000;
      puVar2 = puVar2 + 1;
    }
    if (puVar2 != puVar1) {
      FUN_0895cf00(&DAT_08a32850,puVar1,puVar2,param_1);
    }
  }
  return;
}

