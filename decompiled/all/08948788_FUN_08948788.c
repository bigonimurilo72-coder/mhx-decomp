// FUN_08948788 @ 08948788 (size 200)

void FUN_08948788(int param_1,undefined4 param_2)

{
  float local_30;
  float local_2c;
  undefined4 local_28;
  
  local_30 = *(float *)(param_1 + 0x2c) - 20.0;
  local_2c = *(float *)(param_1 + 0x30) - 12.5;
  local_28 = *(undefined4 *)(param_1 + 0x34);
  FUN_0894e6a0(param_1,0x79,&local_30,0,param_2);
  local_30 = *(float *)(param_1 + 0x2c) + 20.0;
  local_28 = *(undefined4 *)(param_1 + 0x34);
  local_2c = *(float *)(param_1 + 0x30) - 12.5;
  FUN_0894e6a0(param_1,0x79,&local_30,0,param_2);
  return;
}

