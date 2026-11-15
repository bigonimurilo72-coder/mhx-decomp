// FUN_088aeadc @ 088aeadc (size 116)

void FUN_088aeadc(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x80) != 0) {
    iVar1 = *(int *)(param_1 + 0x78);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x80) = 0;
    }
    else if (*(int *)(param_1 + 0x7c) == *(int *)(iVar1 + 8)) {
      FUN_0894e5c4(iVar1);
      *(undefined4 *)(param_1 + 0x80) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x80) = 0;
    }
  }
  if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}

