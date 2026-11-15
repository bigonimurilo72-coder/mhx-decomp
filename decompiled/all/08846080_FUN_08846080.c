// FUN_08846080 @ 08846080 (size 32)

void FUN_08846080(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x70);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar1 + 0x30);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar1 + 0x34);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar1 + 0x38);
  return;
}

