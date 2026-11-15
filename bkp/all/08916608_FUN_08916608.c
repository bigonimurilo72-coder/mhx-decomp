// FUN_08916608 @ 08916608 (size 140)

void FUN_08916608(float param_1,int param_2,uint param_3)

{
  undefined4 local_40 [9];
  int local_1c;
  undefined4 local_10;
  
  *(float *)(param_2 + 0x210) = param_1;
  if (param_1 < -1.0) {
    param_1 = -1.0;
  }
  if (1.0 < param_1) {
    param_1 = 1.0;
  }
  local_40[0] = 0x100;
  local_10 = 100;
  local_1c = (int)(param_1 * 64.0);
  FUN_089195a8(param_3 >> 0x10,param_3 & 0xffff,local_40);
  return;
}

