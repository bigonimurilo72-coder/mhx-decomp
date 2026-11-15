// FUN_08933e58 @ 08933e58 (size 156)

void FUN_08933e58(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x7c);
  *(undefined4 *)(param_1 + 0x78) = 0;
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
    *(undefined4 *)(param_1 + 0x7c) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x80);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
    *(undefined4 *)(param_1 + 0x80) = 0;
  }
  if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}

