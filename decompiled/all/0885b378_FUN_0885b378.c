// FUN_0885b378 @ 0885b378 (size 744)

void FUN_0885b378(int param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  float fVar4;
  
  fVar4 = *(float *)(param_1 + 0x10);
  if (*(char *)(param_1 + 0x26) == '\0') {
    *(undefined1 *)(param_1 + 0x26) = 1;
    *(undefined4 *)(param_1 + 0x14) = 0x41f00000;
    *(float *)(param_1 + 0x44) =
         (*(float *)(DAT_08a27a00 + 0x2c) - *(float *)(param_1 + 0x2c)) / fVar4;
    *(float *)(param_1 + 0x48) =
         ((*(float *)(DAT_08a27a00 + 0x30) + 10.0) - *(float *)(param_1 + 0x30)) / (fVar4 * 0.9);
    if (*(float *)(param_1 + 0x2c) < *(float *)(DAT_08a27a00 + 0x2c)) {
      FUN_0880701c(param_1,2,0,0x10);
      fVar4 = *(float *)(param_1 + 0x10);
    }
    else {
      FUN_0880701c(param_1,1,0,0x10);
      fVar4 = *(float *)(param_1 + 0x10);
    }
  }
  if (fVar4 < 2.1474836e+09) {
    iVar3 = (int)fVar4;
  }
  else {
    iVar3 = (int)(fVar4 - 2.1474836e+09) + -0x80000000;
  }
  if (iVar3 == 0) {
    fVar4 = *(float *)(param_1 + 0x14);
    if (fVar4 < 2.1474836e+09) {
      iVar3 = (int)fVar4;
    }
    else {
      iVar3 = (int)(fVar4 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar3 == 0) {
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
    else {
      *(float *)(param_1 + 0x14) = fVar4 - DAT_089ef680;
    }
  }
  else {
    *(float *)(param_1 + 0x10) = fVar4 - DAT_089ef680;
    iVar3 = FUN_088043bc(*(undefined4 *)(param_1 + 0x78),param_1,DAT_08a27a00);
    if (iVar3 != 0) {
      fVar4 = *(float *)(DAT_08a27a00 + 0x2c) - *(float *)(param_1 + 0x2c);
      if (fVar4 < 0.0) {
        fVar4 = *(float *)(param_1 + 0x2c) - *(float *)(DAT_08a27a00 + 0x2c);
      }
      fVar4 = fVar4 * 0.4;
      if (fVar4 < 1.0) {
        fVar4 = 1.0;
      }
      *(float *)(param_1 + 0x44) = *(float *)(param_1 + 0x44) - *(float *)(param_1 + 0x44) / fVar4;
      fVar4 = *(float *)(DAT_08a27a00 + 0x30) - *(float *)(param_1 + 0x30);
      if (fVar4 < 0.0) {
        fVar4 = *(float *)(param_1 + 0x30) - *(float *)(DAT_08a27a00 + 0x30);
      }
      fVar4 = fVar4 * 0.9;
      if (fVar4 < 1.0) {
        fVar4 = 1.0;
      }
      *(float *)(param_1 + 0x48) = *(float *)(param_1 + 0x48) - *(float *)(param_1 + 0x48) / fVar4;
    }
    FUN_08804000(param_1);
    FUN_08804020(param_1);
    fVar4 = *(float *)(param_1 + 0x10);
    if (fVar4 < 2.1474836e+09) {
      bVar2 = (int)fVar4 == 0;
    }
    else {
      bVar2 = (int)(fVar4 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar2) {
      FUN_0880701c(param_1,0,0,0x10);
      cVar1 = *(char *)(param_1 + 799);
      goto LAB_0885b630;
    }
  }
  cVar1 = *(char *)(param_1 + 799);
LAB_0885b630:
  if (cVar1 != '\0') {
    *(undefined1 *)(param_1 + 0x25) = 2;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  FUN_0885b228(param_1);
  return;
}

