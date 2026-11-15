// FUN_0897bf84 @ 0897bf84 (size 180)

void FUN_0897bf84(undefined4 param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = (uint *)FUN_08925928(&DAT_08a2b3d0,0x10);
  if (puVar1 != (uint *)0x0) {
    puVar2 = puVar1;
    if (-1 < (int)param_2) {
      *puVar1 = param_2 | 0x22000000;
      puVar2 = puVar1 + 1;
    }
    if (-1 < (int)(param_4 | param_3 | param_5)) {
      *puVar2 = param_4 << 8 | param_3 | param_5 << 0x10 | 0xdb000000;
      puVar2 = puVar2 + 1;
    }
    if (puVar2 != puVar1) {
      FUN_0895cf00(&DAT_08a32850,puVar1,puVar2,param_1);
    }
  }
  return;
}

