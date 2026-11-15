// FUN_0886f544 @ 0886f544 (size 148)

void FUN_0886f544(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x8c) != 0) {
    FUN_08840248(DAT_08a27a00);
    *(undefined4 *)(param_1 + 0x8c) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x7c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x78) == *(int *)(param_1 + 8))) {
    (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
  }
  if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}

