// FUN_0897cad4 @ 0897cad4 (size 324)

void FUN_0897cad4(undefined4 param_1,uint param_2,uint param_3,uint param_4,int param_5,uint param_6
                 )

{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_08925928(&DAT_08a2b3d0,0x30);
  if (puVar1 != (uint *)0x0) {
    *puVar1 = param_2 & 0xffffff | 0xb2000000;
    puVar1[1] = (param_2 & 0xff000000) >> 8 | 0xb3000000 | param_4;
    puVar1[2] = param_3 & 0xffffff | 0xb4000000;
    puVar1[3] = (param_3 & 0xff000000) >> 8 | 0xb5000000 | param_4;
    puVar1[4] = 0xeb000000;
    puVar1[5] = 0xec000000;
    puVar1[6] = (param_5 + -1) * 0x400 | 0xee000000U | param_4 - 1;
    puVar1[7] = 0xcc000000;
    puVar1[8] = param_6 | 0xea000000;
    puVar1[9] = 0xcb000000;
    if (puVar1 + 10 != puVar1) {
      FUN_0895cf00(&DAT_08a32850,puVar1,puVar1 + 10,param_1);
    }
  }
  return;
}

