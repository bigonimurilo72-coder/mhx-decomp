// FUN_0888ad30 @ 0888ad30 (size 100)

void FUN_0888ad30(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x98);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x9c);
  }
  else {
    (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
    *(undefined4 *)(param_1 + 0x98) = 0;
    iVar1 = *(int *)(param_1 + 0x9c);
  }
  if (iVar1 != 0) {
    FUN_0894e5c4();
    *(undefined4 *)(param_1 + 0x9c) = 0;
  }
  return;
}

