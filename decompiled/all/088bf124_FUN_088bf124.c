// FUN_088bf124 @ 088bf124 (size 232)

void FUN_088bf124(int param_1)

{
  bool bVar1;
  float fVar2;
  
  if (*(byte *)(param_1 + 0x26) == 0) {
    FUN_088bffa0(param_1);
    if (*(char *)(param_1 + 0x7a) != '\0') {
      FUN_088bfc44(param_1);
      *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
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
      FUN_088c3690(param_1);
    }
  }
  return;
}

