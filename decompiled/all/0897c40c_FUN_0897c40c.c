// FUN_0897c40c @ 0897c40c (size 280)

void FUN_0897c40c(float param_1,float param_2,undefined4 param_3,uint param_4,uint param_5,
                 uint param_6,uint param_7)

{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = (uint *)FUN_08925928(&DAT_08a2b3d0,0x18);
  if (puVar1 != (uint *)0x0) {
    puVar2 = puVar1;
    if (-1 < (int)param_4) {
      *puVar1 = param_4 | 0x1f000000;
      puVar2 = puVar1 + 1;
    }
    if (0.0 <= param_1) {
      *puVar2 = (uint)param_1 >> 8 | 0xcd000000;
      puVar2 = puVar2 + 1;
    }
    if (0.0 <= param_2) {
      *puVar2 = (uint)param_2 >> 8 | 0xce000000;
      puVar2 = puVar2 + 1;
    }
    if (-1 < (int)(param_6 | param_5 | param_7)) {
      *puVar2 = param_6 << 8 | param_5 | param_7 << 0x10 | 0xcf000000;
      puVar2 = puVar2 + 1;
    }
    if (puVar2 != puVar1) {
      FUN_0895cf00(&DAT_08a32850,puVar1,puVar2,param_3);
    }
  }
  return;
}

