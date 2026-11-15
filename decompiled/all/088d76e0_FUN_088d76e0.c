// FUN_088d76e0 @ 088d76e0 (size 208)

void FUN_088d76e0(int param_1)

{
  bool bVar1;
  int iVar2;
  float fVar3;
  
  FUN_08807100();
  if (((*(int *)(param_1 + 0x78) == 9) && (*(int *)(param_1 + 0x84) == 1)) &&
     (iVar2 = FUN_08818574(&DAT_089f2a00,0x92,1), iVar2 == 0)) {
    *(undefined4 *)(param_1 + 0x10) = 0x3f800000;
  }
  fVar3 = *(float *)(param_1 + 0x10) - DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar3;
  if (fVar3 < 2.1474836e+09) {
    bVar1 = (int)fVar3 == 0;
  }
  else {
    bVar1 = (int)(fVar3 - 2.1474836e+09) == -0x80000000;
  }
  if (bVar1) {
    *(char *)(param_1 + 0x25) = (char)*(undefined4 *)(param_1 + 0x78);
  }
  return;
}

