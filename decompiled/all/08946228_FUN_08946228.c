// FUN_08946228 @ 08946228 (size 32)

void FUN_08946228(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x74);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar1 + 0x30);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar1 + 0x34);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar1 + 0x38);
  return;
}

