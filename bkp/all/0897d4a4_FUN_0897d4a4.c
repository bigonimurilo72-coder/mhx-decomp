// FUN_0897d4a4 @ 0897d4a4 (size 168)

void FUN_0897d4a4(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  param_1 = param_1 + *(int *)(param_1 + 0x2c00) * 0x1600;
  *(uint *)(param_1 + 0x13c) = (uint)((float)param_4 * 0.5) >> 8 | 0x42000000;
  *(uint *)(param_1 + 0x140) = (uint)((float)-param_5 * 0.5) >> 8 | 0x43000000;
  *(uint *)(param_1 + 0x148) = (uint)(float)param_2 >> 8 | 0x45000000;
  *(uint *)(param_1 + 0x14c) = (uint)(float)param_3 >> 8 | 0x46000000;
  return;
}

