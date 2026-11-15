// FUN_08875730 @ 08875730 (size 84)

undefined4 FUN_08875730(float param_1,int param_2)

{
  float fVar1;
  
  fVar1 = (*(float *)(DAT_08a27a00 + 0x30) + 10.0) - *(float *)(param_2 + 0x30);
  if (fVar1 < 0.0) {
    fVar1 = -fVar1;
  }
  if (param_1 < fVar1) {
    return 0;
  }
  return 1;
}

