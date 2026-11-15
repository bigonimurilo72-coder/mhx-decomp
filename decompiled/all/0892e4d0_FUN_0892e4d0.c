// FUN_0892e4d0 @ 0892e4d0 (size 236)

void FUN_0892e4d0(int param_1)

{
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  
  FUN_08806918();
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_08806dd4(param_1);
  FUN_0880701c(param_1,0,0,0x10);
  FUN_08807100(param_1);
  local_20 = *(undefined4 *)(param_1 + 0x2c);
  local_18 = *(undefined4 *)(param_1 + 0x34);
  local_1c = *(float *)(param_1 + 0x30) - 10.0;
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
  FUN_0880b30c(0x41a00000,0x41a00000,param_1,param_1 + 0x324,&local_20);
  FUN_0880b414(param_1,param_1 + 0x324,0x18,0x18,0x18,0x18);
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  return;
}

