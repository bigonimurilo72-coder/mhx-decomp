// FUN_088a9e84 @ 088a9e84 (size 100)

void FUN_088a9e84(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x80);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x84) == *(int *)(iVar1 + 8)) {
      FUN_0894e5c4(iVar1);
    }
  }
  if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}

