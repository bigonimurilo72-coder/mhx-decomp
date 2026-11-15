// FUN_0893da68 @ 0893da68 (size 132)

void FUN_0893da68(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x70);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x7c);
  }
  else {
    (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
    *(undefined4 *)(param_1 + 0x70) = 0;
    iVar1 = *(int *)(param_1 + 0x7c);
  }
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x24) = 3;
    *(undefined4 *)(param_1 + 0x7c) = 0;
  }
  *(undefined1 *)(param_1 + 0x31e) = 0;
  if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}

