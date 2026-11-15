// FUN_08882658 @ 08882658 (size 180)

void FUN_08882658(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x70);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x78);
  }
  else if (*(int *)(param_1 + 0x74) == *(int *)(iVar1 + 8)) {
    (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
    iVar1 = *(int *)(param_1 + 0x78);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x78);
  }
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x7c) == *(int *)(iVar1 + 8))) {
    (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
  }
  if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}

