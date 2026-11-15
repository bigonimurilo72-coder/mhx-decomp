// FUN_088043bc @ 088043bc (size 64)

undefined4 FUN_088043bc(float param_1,int param_2,int param_3)

{
  float fVar1;
  
  fVar1 = *(float *)(param_3 + 0x2c) - *(float *)(param_2 + 0x2c);
  if (fVar1 < 0.0) {
    fVar1 = -fVar1;
  }
  if (param_1 < fVar1) {
    return 0;
  }
  return 1;
}

