// FUN_0897ca10 @ 0897ca10 (size 196)

void FUN_0897ca10(uint param_1,uint param_2,uint param_3,uint param_4,undefined4 param_5)

{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_08925928(&DAT_08a2b3d0,0x18);
  if (puVar1 != (uint *)0x0) {
    *puVar1 = param_1 >> 8 | 0x48000000;
    puVar1[1] = param_2 >> 8 | 0x49000000;
    puVar1[2] = param_3 >> 8 | 0x4a000000;
    puVar1[3] = param_4 >> 8 | 0x4b000000;
    FUN_0895cf00(&DAT_08a32850,puVar1,puVar1 + 4,param_5);
  }
  return;
}

