// FUN_08937734 @ 08937734 (size 324)

undefined4 FUN_08937734(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if (*(short *)(DAT_08a27a00 + 0x314) != 0) {
    fVar3 = *(float *)(DAT_08a27a00 + 0x2c8);
    fVar1 = *(float *)(DAT_08a27a00 + 0x2c);
    fVar2 = *(float *)(param_1 + 0x2c);
    if (*(short *)(&DAT_089bb358 + (uint)*(byte *)(param_1 + 0x6b) * 0x10) == 0) {
      if ((fVar2 - 25.0 <= fVar1 + fVar3) && (fVar1 - fVar3 <= fVar2 + 25.0)) {
        if ((*(float *)(DAT_08a27a00 + 0x30) <= *(float *)(param_1 + 0x30) + 5.0) &&
           (*(float *)(param_1 + 0x30) - 5.0 <=
            *(float *)(DAT_08a27a00 + 0x30) + *(float *)(DAT_08a27a00 + 0x2d0))) {
          return 1;
        }
      }
    }
    else if ((fVar2 - 5.0 <= fVar1 + fVar3) && (fVar1 - fVar3 <= fVar2 + 5.0)) {
      if ((*(float *)(DAT_08a27a00 + 0x30) <= *(float *)(param_1 + 0x30) + 25.0) &&
         (*(float *)(param_1 + 0x30) - 25.0 <=
          *(float *)(DAT_08a27a00 + 0x30) + *(float *)(DAT_08a27a00 + 0x2d0))) {
        return 1;
      }
    }
  }
  return 0;
}

