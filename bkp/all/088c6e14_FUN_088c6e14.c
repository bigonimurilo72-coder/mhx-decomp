// FUN_088c6e14 @ 088c6e14 (size 340)

void FUN_088c6e14(int param_1)

{
  bool bVar1;
  float fVar2;
  
  if (*(byte *)(param_1 + 0x26) == 0) {
    fVar2 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar2;
    if (fVar2 < 2.1474836e+09) {
      bVar1 = (int)fVar2 == 0;
    }
    else {
      bVar1 = (int)(fVar2 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      FUN_088c7728(param_1);
      *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + -1;
      if (*(char *)(param_1 + 0x27) == '\0') {
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
        *(undefined4 *)(param_1 + 0x10) = 0x42700000;
      }
      else {
        *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
      }
    }
  }
  else if (*(byte *)(param_1 + 0x26) < 2) {
    fVar2 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar2;
    if (fVar2 < 2.1474836e+09) {
      bVar1 = (int)fVar2 == 0;
    }
    else {
      bVar1 = (int)(fVar2 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      FUN_088cb528(param_1);
    }
  }
  return;
}

