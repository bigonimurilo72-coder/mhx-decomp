// FUN_08876400 @ 08876400 (size 136)

undefined4 FUN_08876400(int param_1)

{
  float fVar1;
  
  fVar1 = *(float *)(DAT_08a27a00 + 0x2c) - *(float *)(param_1 + 0x2c);
  if ((((fVar1 < 60.0) && (-60.0 < fVar1)) &&
      (fVar1 = *(float *)(DAT_08a27a00 + 0x30) - *(float *)(param_1 + 0x30), fVar1 < 30.0)) &&
     (-30.0 <= fVar1)) {
    return 1;
  }
  return 0;
}

