// FUN_088a2d80 @ 088a2d80 (size 396)

void FUN_088a2d80(int param_1)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  float fVar4;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    uVar3 = FUN_088078bc(param_1);
    if ((uVar3 & 0x1000) != 0) {
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0x3f333333;
      *(undefined4 *)(param_1 + 0x10) = 0x41400000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar1 < 2) {
    FUN_088040d8(param_1);
    fVar4 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar4;
    if (fVar4 < 2.1474836e+09) {
      bVar2 = (int)fVar4 == 0;
    }
    else {
      bVar2 = (int)(fVar4 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar2) {
      *(undefined1 *)(param_1 + 0x6c) = 0;
      *(undefined1 *)(param_1 + 0x31d) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar1 < 3) {
    fVar4 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar4;
    if (fVar4 < 2.1474836e+09) {
      bVar2 = (int)fVar4 == 0;
    }
    else {
      bVar2 = (int)(fVar4 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar2) {
      FUN_088a354c(param_1);
    }
  }
  return;
}

