// FUN_08867838 @ 08867838 (size 108)

void FUN_08867838(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x88);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
  }
  *(undefined4 *)(param_1 + 0x88) = 0;
  if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}

