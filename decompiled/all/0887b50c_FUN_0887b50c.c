// FUN_0887b50c @ 0887b50c (size 168)

void FUN_0887b50c(int param_1)

{
  float fVar1;
  
  FUN_0887b99c();
  FUN_08804000(param_1);
  fVar1 = (float)*(int *)(param_1 + 0x78);
  if (*(int *)(param_1 + 0x78) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  if (*(float *)(param_1 + 0x70) - fVar1 < *(float *)(param_1 + 0x2c)) {
    FUN_0887b6ac(param_1);
    return;
  }
  *(undefined2 *)(param_1 + 0x66) = 0x4000;
  *(undefined1 *)(param_1 + 0x25) = 1;
  *(undefined4 *)(param_1 + 0x44) = 0x3e800000;
  FUN_0880701c(param_1,1,0,0x10);
  return;
}

