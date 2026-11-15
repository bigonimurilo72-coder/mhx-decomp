// FUN_088a96e4 @ 088a96e4 (size 224)

void FUN_088a96e4(int param_1)

{
  bool bVar1;
  uint uVar2;
  float fVar3;
  
  if (*(char *)(param_1 + 0x26) == '\0') {
    FUN_08804000(param_1);
    FUN_0880e1d0(param_1);
    fVar3 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar3;
    if (fVar3 < 2.1474836e+09) {
      bVar1 = (int)fVar3 == 0;
    }
    else {
      bVar1 = (int)(fVar3 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else {
    uVar2 = FUN_08922efc(&DAT_08a27878);
    if ((uVar2 & 3) == 0) {
      FUN_088ac734(param_1,1);
    }
    else {
      *(undefined1 *)(param_1 + 0x8d) = 0;
      FUN_088a927c(param_1);
    }
  }
  return;
}

