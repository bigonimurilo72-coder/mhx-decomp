// FUN_088cdcb0 @ 088cdcb0 (size 28)

void FUN_088cdcb0(int param_1,byte param_2)

{
  *(uint *)(param_1 + 0x70) = (uint)param_2;
  *(byte *)(param_1 + 0x31d) = param_2;
  *(undefined4 *)(param_1 + 0x10) = 0x41200000;
  return;
}

