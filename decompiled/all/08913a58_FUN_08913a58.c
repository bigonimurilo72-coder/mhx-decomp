// FUN_08913a58 @ 08913a58 (size 64)

void FUN_08913a58(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 local_40 [11];
  undefined4 local_14;
  
  local_40[0] = 0x34;
  sceKernelReferEventFlagStatus(*(undefined4 *)(param_2 + 4),local_40);
  *param_3 = local_14;
  return;
}

