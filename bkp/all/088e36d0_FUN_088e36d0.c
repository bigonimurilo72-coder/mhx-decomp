// FUN_088e36d0 @ 088e36d0 (size 92)

undefined4 FUN_088e36d0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (((*(float *)(param_1 + 0x2c) + -65.0) - 60.0 <= *(float *)(DAT_08a27a00 + 0x2c)) &&
     (*(float *)(DAT_08a27a00 + 0x2c) <= *(float *)(param_1 + 0x2c) + 60.0 + 60.0)) {
    uVar1 = 1;
  }
  return uVar1;
}

