// FUN_0887b5b4 @ 0887b5b4 (size 164)

void FUN_0887b5b4(int param_1)

{
  float fVar1;
  
  FUN_0887b99c();
  FUN_08804000(param_1);
  fVar1 = (float)*(int *)(param_1 + 0x78);
  if (*(int *)(param_1 + 0x78) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  if (*(float *)(param_1 + 0x2c) < *(float *)(param_1 + 0x70) + fVar1) {
    FUN_0887b6ac(param_1);
    return;
  }
  *(undefined2 *)(param_1 + 0x66) = 0xc000;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0xbe800000;
  FUN_0880701c(param_1,0,0,0x10);
  return;
}

