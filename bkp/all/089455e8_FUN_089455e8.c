// FUN_089455e8 @ 089455e8 (size 128)

void FUN_089455e8(int param_1)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  local_10 = *(undefined4 *)(param_1 + 0x2c);
  local_c = *(undefined4 *)(param_1 + 0x30);
  local_8 = *(undefined4 *)(param_1 + 0x34);
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 4;
  FUN_0880b30c(0x41200000,0x41200000,0x41200000,param_1,param_1 + 0x324,&local_10);
  return;
}

