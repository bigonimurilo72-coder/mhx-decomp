// FUN_0894548c @ 0894548c (size 200)

void FUN_0894548c(int param_1)

{
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0x40f00000;
  local_20 = *(undefined4 *)(param_1 + 0x2c);
  local_1c = *(undefined4 *)(param_1 + 0x30);
  local_18 = *(undefined4 *)(param_1 + 0x34);
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 4;
  FUN_0880b30c(0x41f00000,0x41900000,0x41200000,param_1,param_1 + 0x324,&local_20);
  FUN_0880b43c(param_1,param_1 + 0x324,0x20,0x20,0x20,0x20);
  return;
}

