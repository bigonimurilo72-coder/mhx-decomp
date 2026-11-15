// FUN_08889f64 @ 08889f64 (size 376)

void FUN_08889f64(int param_1)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  
  bVar1 = *(byte *)(param_1 + 0x72);
  if (bVar1 < 6) {
    if (bVar1 == 1) {
      *(undefined1 *)(param_1 + 0x72) = 0;
      *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0xa4) + 20.0;
      return;
    }
    if (bVar1 == 2) {
      fVar3 = *(float *)(param_1 + 0x30) - 1.0;
      *(float *)(param_1 + 0x30) = fVar3;
      if (fVar3 <= *(float *)(param_1 + 0xa4)) {
        *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0xa4);
        *(undefined1 *)(param_1 + 0x72) = 0;
        return;
      }
    }
    else if (bVar1 == 3) {
      fVar3 = *(float *)(param_1 + 0x30) - 1.0;
      fVar2 = *(float *)(param_1 + 0xa4) - 5.0;
      *(float *)(param_1 + 0x30) = fVar3;
      if (fVar3 <= fVar2) {
        *(float *)(param_1 + 0x30) = fVar2;
        *(undefined1 *)(param_1 + 0x72) = 0;
        FUN_08886f78();
        return;
      }
    }
    else if (bVar1 == 4) {
      fVar3 = *(float *)(param_1 + 0x30) + 1.0;
      *(float *)(param_1 + 0x30) = fVar3;
      if (*(float *)(param_1 + 0xa4) <= fVar3) {
        *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0xa4);
        *(undefined1 *)(param_1 + 0x72) = 0;
        FUN_08886fd4();
        return;
      }
    }
    else {
      if (bVar1 != 5) {
        return;
      }
      fVar3 = *(float *)(param_1 + 0x30) + 1.0;
      *(float *)(param_1 + 0x30) = fVar3;
      if (*(float *)(param_1 + 0xa4) + 20.0 <= fVar3) {
        *(undefined1 *)(param_1 + 0x24) = 3;
        FUN_08886fd4();
      }
    }
  }
  return;
}

