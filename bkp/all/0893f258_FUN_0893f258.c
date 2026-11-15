// FUN_0893f258 @ 0893f258 (size 104)

void FUN_0893f258(int param_1)

{
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
  FUN_0880b30c(0x41a00000,0x41200000,0x41200000,param_1,param_1 + 0x324,param_1 + 0x2c);
  FUN_08806918(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  return;
}

