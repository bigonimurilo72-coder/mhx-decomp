// FUN_08945794 @ 08945794 (size 236)

void FUN_08945794(int param_1)

{
  float local_20;
  float local_1c;
  float local_18;
  
  if ((*(int *)(param_1 + 0x70) == 0) ||
     (*(int *)(param_1 + 0x84) != *(int *)(*(int *)(param_1 + 0x70) + 8))) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  FUN_08946228(param_1);
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0xc1480000;
  *(undefined4 *)(param_1 + 0x80) = 0;
  local_20 = *(float *)(param_1 + 0x2c) + 0.0;
  local_1c = *(float *)(param_1 + 0x30) + -12.5;
  local_18 = *(float *)(param_1 + 0x34) + 0.0;
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 4;
  FUN_0880b30c(0x41f00000,0x41200000,0x41200000,param_1,param_1 + 0x324,&local_20);
  return;
}

