// FUN_089499cc @ 089499cc (size 264)

void FUN_089499cc(int param_1)

{
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  
  local_20 = *(undefined4 *)(param_1 + 0x2c);
  local_18 = *(undefined4 *)(param_1 + 0x34);
  local_1c = *(float *)(param_1 + 0x30) - 25.0;
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
  FUN_0880b30c(0x430c0000,0x41c80000,0x41200000,param_1,param_1 + 0x324,&local_20);
  FUN_0880b414(param_1,param_1 + 0x324,0x17,0x17,0x17,0x17);
  FUN_0880b9ec(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),1,0x8000000);
  FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),2,0x8000000);
  FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),3,0x8000000);
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  return;
}

