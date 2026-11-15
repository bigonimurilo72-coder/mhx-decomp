// FUN_08953614 @ 08953614 (size 184)

void FUN_08953614(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x70);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x74);
  }
  else if (*(int *)(param_1 + 0x80) == *(int *)(iVar1 + 8)) {
    *(undefined4 *)(iVar1 + 0x70) = 0;
    iVar1 = *(int *)(param_1 + 0x74);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x74);
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x78);
  }
  else if (*(int *)(param_1 + 0x84) == *(int *)(iVar1 + 8)) {
    *(undefined4 *)(iVar1 + 0x70) = 0;
    iVar1 = *(int *)(param_1 + 0x78);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x78);
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x7c);
  }
  else if (*(int *)(param_1 + 0x88) == *(int *)(iVar1 + 8)) {
    *(undefined4 *)(iVar1 + 0x70) = 0;
    iVar1 = *(int *)(param_1 + 0x7c);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x7c);
  }
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x8c) == *(int *)(iVar1 + 8))) {
    *(undefined4 *)(iVar1 + 0x70) = 0;
  }
  if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}

