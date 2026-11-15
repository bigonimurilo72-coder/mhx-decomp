// FUN_0881a0f8 @ 0881a0f8 (size 324)

void FUN_0881a0f8(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x70);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x74);
  }
  else {
    (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
    *(undefined4 *)(param_1 + 0x70) = 0;
    iVar1 = *(int *)(param_1 + 0x74);
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x78);
  }
  else {
    (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
    *(undefined4 *)(param_1 + 0x74) = 0;
    iVar1 = *(int *)(param_1 + 0x78);
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x7c);
  }
  else {
    (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
    *(undefined4 *)(param_1 + 0x78) = 0;
    iVar1 = *(int *)(param_1 + 0x7c);
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x84);
  }
  else {
    (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
    *(undefined4 *)(param_1 + 0x7c) = 0;
    iVar1 = *(int *)(param_1 + 0x84);
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x88);
  }
  else {
    (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
    *(undefined4 *)(param_1 + 0x84) = 0;
    iVar1 = *(int *)(param_1 + 0x88);
  }
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  FUN_08820d28(&DAT_08a27840);
  *(undefined1 *)(DAT_089f2a00 + 0x174) = 1;
  return;
}

