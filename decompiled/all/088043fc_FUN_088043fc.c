// FUN_088043fc @ 088043fc (size 64)

undefined4 FUN_088043fc(float param_1,int param_2,int param_3)

{
  float fVar1;
  
  fVar1 = *(float *)(param_3 + 0x30) - *(float *)(param_2 + 0x30);
  if (fVar1 < 0.0) {
    fVar1 = -fVar1;
  }
  if (param_1 < fVar1) {
    return 0;
  }
  return 1;
}

