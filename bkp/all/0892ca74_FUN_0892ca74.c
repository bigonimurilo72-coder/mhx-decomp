// FUN_0892ca74 @ 0892ca74 (size 292)

void FUN_0892ca74(int param_1)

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
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x80);
  }
  else if (*(int *)(param_1 + 0x7c) == *(int *)(iVar1 + 8)) {
    (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
    iVar1 = *(int *)(param_1 + 0x80);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x80);
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x88);
  }
  else if (*(int *)(param_1 + 0x84) == *(int *)(iVar1 + 8)) {
    (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
    iVar1 = *(int *)(param_1 + 0x88);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x88);
  }
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x8c) == *(int *)(iVar1 + 8))) {
    (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
  }
  if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}

