// FUN_088040d8 @ 088040d8 (size 152)

void FUN_088040d8(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = *(float *)(param_1 + 0x54) * DAT_089ef680;
  fVar1 = *(float *)(param_1 + 0x48);
  fVar2 = *(float *)(param_1 + 0x5c);
  *(float *)(param_1 + 0x48) = fVar1 + fVar3;
  if (fVar2 != 0.0) {
    if (0.0 < *(float *)(param_1 + 0x54)) {
      if (fVar2 < *(float *)(param_1 + 0x48)) {
        *(float *)(param_1 + 0x48) = fVar2;
      }
    }
    else if (*(float *)(param_1 + 0x48) < -fVar2) {
      *(float *)(param_1 + 0x48) = -fVar2;
    }
  }
  *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) + (fVar1 + fVar3 * 0.5) * DAT_089ef680;
  return;
}

