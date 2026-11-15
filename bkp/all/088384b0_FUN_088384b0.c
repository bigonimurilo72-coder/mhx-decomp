// FUN_088384b0 @ 088384b0 (size 200)

void FUN_088384b0(int param_1,byte param_2)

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
  if (iVar1 == 0) {
    *(byte *)(param_1 + 0x3e2) = param_2;
  }
  else {
    if ((byte)(&DAT_089af254)[param_2] <= (byte)(&DAT_089af254)[*(byte *)(param_1 + 0x3e2)]) {
      return;
    }
    *(byte *)(param_1 + 0x3e2) = param_2;
  }
  iVar1 = (uint)param_2 * 4;
  fVar2 = (float)*(int *)(&DAT_089af1c8 + iVar1);
  if (*(int *)(&DAT_089af1c8 + iVar1) < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  *(float *)(param_1 + 0x3bc) = fVar2;
  FUN_08804544(param_1,*(undefined4 *)(&DAT_089af13c + iVar1));
  return;
}

