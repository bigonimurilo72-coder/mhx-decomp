// FUN_088bfce4 @ 088bfce4 (size 188)

void FUN_088bfce4(int param_1)

{
  bool bVar1;
  int iVar2;
  float fVar3;
  
  fVar3 = *(float *)(param_1 + 0x1c);
  if (fVar3 < 2.1474836e+09) {
    iVar2 = (int)fVar3;
  }
  else {
    iVar2 = (int)(fVar3 - 2.1474836e+09) + -0x80000000;
  }
  if (iVar2 != 0) {
    fVar3 = fVar3 - DAT_089ef680;
    *(float *)(param_1 + 0x1c) = fVar3;
    if (fVar3 < 2.1474836e+09) {
      bVar1 = (int)fVar3 == 0;
    }
    else {
      bVar1 = (int)(fVar3 - 2.1474836e+09) == -0x80000000;
    }
    if ((bVar1) && (*(short *)(param_1 + 0x74) == -1)) {
      FUN_088bfbc4(param_1,0xffff);
    }
  }
  return;
}

