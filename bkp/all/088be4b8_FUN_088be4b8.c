// FUN_088be4b8 @ 088be4b8 (size 172)

void FUN_088be4b8(int param_1)

{
  bool bVar1;
  int iVar2;
  float fVar3;
  
  fVar3 = *(float *)(param_1 + 0x10) - DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar3;
  if (fVar3 < 2.1474836e+09) {
    bVar1 = (int)fVar3 == 0;
  }
  else {
    bVar1 = (int)(fVar3 - 2.1474836e+09) == -0x80000000;
  }
  if (bVar1) {
    FUN_088c3690(param_1);
  }
  else {
    iVar2 = FUN_088bf698(param_1);
    if (iVar2 == 1) {
      *(undefined1 *)(param_1 + 0x7b) = 1;
      FUN_088c3690(param_1);
    }
  }
  return;
}

