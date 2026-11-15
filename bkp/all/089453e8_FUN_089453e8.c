// FUN_089453e8 @ 089453e8 (size 164)

void FUN_089453e8(int param_1)

{
  undefined4 local_10;
  float local_c;
  undefined4 local_8;
  
  *(undefined4 *)(param_1 + 0x78) = 0xc0600000;
  *(undefined4 *)(param_1 + 0x7c) = 0xc0f00000;
  *(undefined4 *)(param_1 + 0x80) = 0;
  local_10 = *(undefined4 *)(param_1 + 0x2c);
  local_8 = *(undefined4 *)(param_1 + 0x34);
  local_c = *(float *)(param_1 + 0x30) - -7.5;
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 4;
  FUN_0880b30c(0x42f60000,0x41700000,0x41200000,param_1,param_1 + 0x324,&local_10);
  return;
}

