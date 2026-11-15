// FUN_08945bec @ 08945bec (size 148)

void FUN_08945bec(int param_1)

{
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_20 = *(undefined4 *)(param_1 + 0x2c);
  local_1c = *(undefined4 *)(param_1 + 0x30);
  local_18 = *(undefined4 *)(param_1 + 0x34);
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 4;
  FUN_0880b30c(0x43480000,0x41200000,0x41200000,param_1,param_1 + 0x324,&local_20);
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  return;
}

