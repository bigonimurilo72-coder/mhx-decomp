// FUN_0885e440 @ 0885e440 (size 160)

void FUN_0885e440(int param_1)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 0x2c) - *(float *)(DAT_08a27a00 + 0x2c);
  if ((((fVar1 <= 60.0) && (-60.0 <= fVar1)) &&
      (fVar1 = *(float *)(param_1 + 0x30) - *(float *)(DAT_08a27a00 + 0x30), fVar1 <= 50.0)) &&
     (-50.0 <= fVar1)) {
    *(undefined1 *)(param_1 + 0x25) = 1;
    FUN_0880701c(param_1,0x11,1,0x10);
  }
  return;
}

