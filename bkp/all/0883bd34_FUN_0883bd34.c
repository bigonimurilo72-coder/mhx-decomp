// FUN_0883bd34 @ 0883bd34 (size 212)

void FUN_0883bd34(int param_1,byte param_2)

{
  int iVar1;
  float fVar2;
  
  fVar2 = *(float *)(param_1 + 0x3bc);
  if (fVar2 < 2.1474836e+09) {
    iVar1 = (int)fVar2;
  }
  else {
    iVar1 = (int)(fVar2 - 2.1474836e+09) + -0x80000000;
  }
  if ((iVar1 == 0) ||
     ((byte)(&DAT_089af8bc)[*(byte *)(param_1 + 0x3e2)] < (byte)(&DAT_089af8bc)[param_2])) {
    iVar1 = (uint)param_2 * 4;
    *(byte *)(param_1 + 0x3e2) = param_2;
    fVar2 = (float)*(int *)(&DAT_089af830 + iVar1);
    if (*(int *)(&DAT_089af830 + iVar1) < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    *(float *)(param_1 + 0x3bc) = fVar2;
    if (*(int *)(&DAT_089af7a4 + iVar1) != 0) {
      FUN_08804544();
    }
  }
  return;
}

