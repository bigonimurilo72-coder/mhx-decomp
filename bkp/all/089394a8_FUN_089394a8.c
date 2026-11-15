// FUN_089394a8 @ 089394a8 (size 128)

void FUN_089394a8(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x70);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x78);
  }
  else {
    if (*(int *)(param_1 + 0x74) == *(int *)(iVar1 + 8)) {
      *(undefined1 *)(iVar1 + 0x24) = 3;
      *(undefined4 *)(param_1 + 0x70) = 0;
    }
    iVar1 = *(int *)(param_1 + 0x78);
  }
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x7c) == *(int *)(iVar1 + 8))) {
    *(undefined1 *)(iVar1 + 0x24) = 3;
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}

