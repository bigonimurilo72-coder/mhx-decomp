// FUN_088e9e30 @ 088e9e30 (size 784)

void FUN_088e9e30(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  
  *(undefined1 *)(param_1 + 0x25) = 9;
  fVar3 = *(float *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x44) = 0;
  if ((fVar3 < 1875.0) || (1915.0 < fVar3)) {
    if ((fVar3 < 1915.0) || (1985.0 < fVar3)) {
      if ((1985.0 <= fVar3) && (fVar3 <= 2025.0)) {
        if ((1985.0 <= *(float *)(DAT_08a27a00 + 0x2c)) &&
           (*(float *)(DAT_08a27a00 + 0x2c) <= 2025.0)) {
          FUN_0880701c(param_1,0x12,1,0);
          uVar2 = *(undefined4 *)(param_1 + 200);
          goto LAB_088ea0f4;
        }
        FUN_0880701c(param_1,0x13,1,0);
        iVar1 = FUN_08966c0c(*(undefined4 *)(param_1 + 200),0);
        fVar3 = (float)iVar1;
        if (iVar1 < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        *(float *)(param_1 + 0x44) = -30.0 / fVar3;
      }
    }
    else {
      fVar3 = *(float *)(DAT_08a27a00 + 0x2c);
      if ((fVar3 < 1875.0) || (1915.0 < fVar3)) {
        if ((1915.0 <= fVar3) && (fVar3 <= 1985.0)) {
          FUN_0880701c(param_1,0x12,1,0);
          uVar2 = *(undefined4 *)(param_1 + 200);
          goto LAB_088ea0f4;
        }
        FUN_0880701c(param_1,0x14,1,0);
        iVar1 = FUN_08966c0c(*(undefined4 *)(param_1 + 200),0);
        fVar3 = (float)iVar1;
        if (iVar1 < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        *(float *)(param_1 + 0x44) = 30.0 / fVar3;
      }
      else {
        FUN_0880701c(param_1,0x13,1,0);
        iVar1 = FUN_08966c0c(*(undefined4 *)(param_1 + 200),0);
        fVar3 = (float)iVar1;
        if (iVar1 < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        *(float *)(param_1 + 0x44) = -30.0 / fVar3;
      }
    }
  }
  else {
    if ((1875.0 <= *(float *)(DAT_08a27a00 + 0x2c)) && (*(float *)(DAT_08a27a00 + 0x2c) <= 1915.0))
    {
      FUN_0880701c(param_1,0x12,1,0);
      uVar2 = *(undefined4 *)(param_1 + 200);
      goto LAB_088ea0f4;
    }
    FUN_0880701c(param_1,0x14,1,0);
    iVar1 = FUN_08966c0c(*(undefined4 *)(param_1 + 200),0);
    fVar3 = (float)iVar1;
    if (iVar1 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    *(float *)(param_1 + 0x44) = 30.0 / fVar3;
  }
  uVar2 = *(undefined4 *)(param_1 + 200);
LAB_088ea0f4:
  iVar1 = FUN_08966c0c(uVar2,0);
  fVar3 = (float)iVar1;
  if (iVar1 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  *(undefined1 *)(param_1 + 0x27) = 0;
  *(float *)(param_1 + 0x48) = 50.0 / fVar3;
  FUN_0880462c(param_1,0x10046,param_1 + 0x2c);
  return;
}

