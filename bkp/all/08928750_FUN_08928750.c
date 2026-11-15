// FUN_08928750 @ 08928750 (size 192)

int FUN_08928750(int param_1,undefined4 param_2,int param_3)

{
  undefined1 auStack_30 [16];
  
  FUN_08926644(auStack_30,&DAT_089ef690 + DAT_089f2290 * 0x1600,param_2);
  FUN_08928810(param_1,&DAT_089ef710 + DAT_089f2290 * 0x1600,auStack_30);
  return (int)((float)param_3 - (float)param_3 * *(float *)(param_1 + 8));
}

