// FUN_088e6a3c @ 088e6a3c (size 172)

void FUN_088e6a3c(int param_1)

{
  float fVar1;
  
  FUN_0880701c(param_1,0xf,1,0);
  *(undefined1 *)(param_1 + 0x25) = 6;
  fVar1 = *(float *)(DAT_08a27a00 + 0x2c);
  if (*(float *)(DAT_08a27a00 + 0x2c) <= 1890.0) {
    fVar1 = 1890.0;
  }
  if (2010.0 <= fVar1) {
    fVar1 = 2010.0;
  }
  *(undefined1 *)(param_1 + 0x27) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0xbcbf258c;
  *(float *)(param_1 + 0x44) = (fVar1 - *(float *)(param_1 + 0x2c)) / 60.0;
  return;
}

