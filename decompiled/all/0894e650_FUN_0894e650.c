// FUN_0894e650 @ 0894e650 (size 80)

void FUN_0894e650(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  if (*(char *)(param_1 + 0x25) == '\0') {
    *(undefined4 *)(param_1 + 0x120) = *param_2;
    *(undefined4 *)(param_1 + 0x124) = uVar1;
    *(undefined4 *)(param_1 + 0x128) = uVar2;
  }
  return;
}

