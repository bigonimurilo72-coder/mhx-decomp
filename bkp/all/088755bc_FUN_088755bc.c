// FUN_088755bc @ 088755bc (size 128)

void FUN_088755bc(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x70);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 8) == *(int *)(param_1 + 0x74))) {
    (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}

