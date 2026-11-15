// FUN_08807364 @ 08807364 (size 104)

void FUN_08807364(int param_1)

{
  int iVar1;
  float fVar2;
  
  if (*(int *)(param_1 + 0xd4) != 0) {
    fVar2 = *(float *)(param_1 + 0x28);
    if (fVar2 < 2.1474836e+09) {
      iVar1 = (int)fVar2;
    }
    else {
      iVar1 = (int)(fVar2 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar1 != 0) {
      FUN_08964758(*(int *)(param_1 + 0xd4));
    }
  }
  return;
}

