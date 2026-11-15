// FUN_0897c524 @ 0897c524 (size 224)

void FUN_0897c524(undefined4 param_1,uint param_2,uint param_3,uint param_4,uint param_5,
                 uint param_6)

{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = (uint *)FUN_08925928(&DAT_08a2b3d0,0x1c);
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
    if (puVar2 != puVar1) {
      FUN_0895cf00(&DAT_08a32850,puVar1,puVar2,param_1);
    }
  }
  return;
}

