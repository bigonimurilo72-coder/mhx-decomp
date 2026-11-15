// FUN_0886d6a0 @ 0886d6a0 (size 292)

void FUN_0886d6a0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x80);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x88);
  }
  else if (*(int *)(iVar1 + 8) == *(int *)(param_1 + 0x84)) {
    (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
    iVar1 = *(int *)(param_1 + 0x88);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x88);
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x90);
  }
  else if (*(int *)(iVar1 + 8) == *(int *)(param_1 + 0x8c)) {
    (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
    iVar1 = *(int *)(param_1 + 0x90);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x90);
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x78);
  }
  else if (*(int *)(iVar1 + 8) == *(int *)(param_1 + 0x94)) {
    (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
    iVar1 = *(int *)(param_1 + 0x78);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x78);
  }
  if ((iVar1 != 0) && (*(int *)(iVar1 + 8) == *(int *)(param_1 + 0x7c))) {
    (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
  }
  if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}

