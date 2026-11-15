// FUN_088d49a4 @ 088d49a4 (size 556)

void FUN_088d49a4(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  
  fVar4 = *(float *)(param_1 + 0x1c);
  if (fVar4 < 2.1474836e+09) {
    bVar1 = (int)fVar4 == 0;
  }
  else {
    bVar1 = (int)(fVar4 - 2.1474836e+09) == -0x80000000;
  }
  if ((bVar1) && (*(char *)(param_1 + 0x31e) != '\0')) {
    *(undefined4 *)(param_1 + 0x1c) = 0x42f00000;
    FUN_08804544(param_1,0x10038);
    if ((*(char *)(param_1 + 0x71) == '\0') && (*(ushort *)(param_1 + 0x314) < 9)) {
      *(undefined1 *)(param_1 + 0x71) = 1;
      FUN_08804544(param_1,0x300f0);
      fVar4 = *(float *)(param_1 + 0x1c);
    }
    else {
      uVar3 = FUN_08922efc(&DAT_08a27878);
      if ((uVar3 & 1) == 0) {
        FUN_08804544(param_1,0x300e8);
        fVar4 = *(float *)(param_1 + 0x1c);
      }
      else {
        FUN_08804544(param_1,0x300e7);
        fVar4 = *(float *)(param_1 + 0x1c);
      }
    }
  }
  if (fVar4 < 2.1474836e+09) {
    iVar2 = (int)fVar4;
  }
  else {
    iVar2 = (int)(fVar4 - 2.1474836e+09) + -0x80000000;
  }
  if (iVar2 != 0) {
    iVar2 = *(int *)(param_1 + 0xa0);
    fVar4 = fVar4 - DAT_089ef680;
    *(float *)(param_1 + 0x1c) = fVar4;
    if (fVar4 < 2.1474836e+09) {
      uVar3 = (uint)fVar4;
    }
    else {
      uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    if ((uVar3 & 2) == 0) {
      if ((iVar2 != 0) && (*(int *)(param_1 + 0xa4) == *(int *)(iVar2 + 8))) {
        FUN_08960420(*(undefined4 *)(iVar2 + 0xc4),0);
        fVar4 = *(float *)(param_1 + 0x1c);
      }
    }
    else if ((iVar2 != 0) && (*(int *)(param_1 + 0xa4) == *(int *)(iVar2 + 8))) {
      FUN_08960420(*(undefined4 *)(iVar2 + 0xc4),1);
      fVar4 = *(float *)(param_1 + 0x1c);
    }
  }
  if (fVar4 < 2.1474836e+09) {
    iVar2 = (int)fVar4;
  }
  else {
    iVar2 = (int)(fVar4 - 2.1474836e+09) + -0x80000000;
  }
  if (iVar2 == 0) {
    *(undefined1 *)(param_1 + 0x31c) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x31c) = 2;
  }
  return;
}

