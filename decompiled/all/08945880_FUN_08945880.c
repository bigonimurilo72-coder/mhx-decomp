// FUN_08945880 @ 08945880 (size 184)

void FUN_08945880(int param_1)

{
  *(undefined4 *)(param_1 + 0x2c) = 0x4569c000;
  *(undefined4 *)(param_1 + 0x30) = 0x43c30000;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
  FUN_0880b30c(0x42700000,0x40a00000,0x41200000,param_1,param_1 + 0x324,param_1 + 0x2c);
  FUN_0880b43c(param_1,param_1 + 0x324,8,0,0,0);
  FUN_0880b78c(param_1,0xe);
  return;
}

