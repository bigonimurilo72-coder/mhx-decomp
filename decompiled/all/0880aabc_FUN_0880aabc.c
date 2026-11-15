// FUN_0880aabc @ 0880aabc (size 144)

void FUN_0880aabc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  
  if (*(char *)(param_1 + 0x174) != '\0') {
    FUN_0895dbd0(&DAT_08a31080,*(undefined4 *)(param_1 + 0x140));
    fVar3 = *(float *)(param_1 + 0x28);
    uVar2 = *(undefined4 *)(param_1 + 0x140);
    if (fVar3 < 2.1474836e+09) {
      iVar1 = (int)fVar3;
    }
    else {
      iVar1 = (int)(fVar3 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar1 != 0) {
      FUN_08964758(uVar2);
      uVar2 = *(undefined4 *)(param_1 + 0x140);
    }
    FUN_0897e048(uVar2);
  }
  return;
}

